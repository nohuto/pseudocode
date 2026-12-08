/*
 * XREFs of ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 * Callers:
 *     xxxWaitForInputIdle
 * Callees:
 *     ?ClearQueueServerEvent@@YAXG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ClientDeliverUserApc
 *     PopAndFreeW32ThreadLock
 *     xxxRemoveQueueCompletion
 */

__int64 __fastcall xxxPollAndWaitForSingleObject(PVOID Object, void *a2, unsigned int a3)
{
  struct tagTHREADINFO *v6; // rsi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  ULONG64 v9; // rbp
  signed int v10; // ebx
  __int64 v11; // rcx
  NTSTATUS v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rax
  unsigned int v17; // eax
  _QWORD v18[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h]
  LARGE_INTEGER Timeout; // [rsp+A8h] [rbp+20h] BYREF

  Timeout.QuadPart = 0LL;
  v6 = PtiCurrent();
  if ( !*((_QWORD *)v6 + 117) )
  {
    v16 = Win32AllocPoolNonPagedZInit(24LL, 1819308885LL);
    *((_QWORD *)v6 + 117) = v16;
    if ( !v16 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  v7 = PtiCurrent();
  v18[0] = *((_QWORD *)v7 + 48);
  *((_QWORD *)v7 + 48) = v18;
  v19 = UserDereferenceObject;
  v18[1] = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
  }
  ClearQueueServerEvent(64LL, v8);
  v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  do
  {
    if ( a3 <= 0x1F4 )
    {
      v10 = a3;
LABEL_7:
      a3 = 0;
      goto LABEL_8;
    }
    v10 = 500;
    if ( a3 != -1 )
    {
      v17 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v9;
      LODWORD(v9) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( v17 >= a3 )
      {
        goto LABEL_7;
      }
      a3 -= v17;
    }
LABEL_8:
    Timeout.QuadPart = -10000LL * v10;
    **((_QWORD **)v6 + 117) = Object;
    v11 = *((_QWORD *)v6 + 117);
    *(_QWORD *)(v11 + 8) = *((_QWORD *)v6 + 213);
    *(_QWORD *)(*((_QWORD *)v6 + 117) + 16LL) = a2;
    UserSessionSwitchLeaveCrit(v11, 0xFFFFF78000000004uLL);
    v12 = KeWaitForMultipleObjects((a2 != 0LL) + 2, *((PVOID **)v6 + 117), WaitAny, WrUserRequest, 1, 0, &Timeout, 0LL);
    EnterCrit(1LL, 0LL);
    if ( v12 == STATUS_WAIT_1 )
    {
      xxxRemoveQueueCompletion(v14, v13);
    }
    else
    {
      if ( v12 >= 0 )
      {
        if ( v12 != STATUS_USER_APC )
        {
          goto LABEL_11;
        }
        ClientDeliverUserApc(v14, v13);
      }
      v12 = -1;
    }
LABEL_11:
    if ( (*(_DWORD *)(*((_QWORD *)v6 + 61) + 4LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v6);
    }
    if ( v12 != STATUS_TIMEOUT && v12 != STATUS_WAIT_1 )
    {
      goto LABEL_17;
    }
  }
  while ( a3 );
  if ( v12 == STATUS_WAIT_1 )
  {
    v12 = STATUS_TIMEOUT;
  }
LABEL_17:
  if ( v19 != -1 )
  {
    PopAndFreeW32ThreadLock(v18, v13);
  }
  return (unsigned int)v12;
}
