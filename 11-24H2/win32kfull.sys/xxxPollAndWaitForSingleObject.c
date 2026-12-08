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

__int64 __fastcall xxxPollAndWaitForSingleObject(PVOID Object, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rsi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  ULONG64 v11; // rbp
  signed int v12; // ebx
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // rax
  unsigned int v19; // eax
  _QWORD v20[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  LARGE_INTEGER Timeout; // [rsp+A8h] [rbp+20h] BYREF

  Timeout.QuadPart = 0LL;
  v8 = PtiCurrent((__int64)Object, a2);
  if ( !*((_QWORD *)v8 + 117) )
  {
    v18 = Win32AllocPoolNonPagedZInit(24LL, 1819308885LL);
    *((_QWORD *)v8 + 117) = v18;
    if ( !v18 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  v9 = PtiCurrent(v7, v6);
  v20[0] = *((_QWORD *)v9 + 48);
  *((_QWORD *)v9 + 48) = v20;
  v21 = UserDereferenceObject;
  v20[1] = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
  }
  ClearQueueServerEvent(64LL, v10);
  v11 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  do
  {
    if ( a3 <= 0x1F4 )
    {
      v12 = a3;
LABEL_7:
      a3 = 0;
      goto LABEL_8;
    }
    v12 = 500;
    if ( a3 != -1 )
    {
      v19 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v11;
      LODWORD(v11) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( v19 >= a3 )
      {
        goto LABEL_7;
      }
      a3 -= v19;
    }
LABEL_8:
    Timeout.QuadPart = -10000LL * v12;
    **((_QWORD **)v8 + 117) = Object;
    v13 = *((_QWORD *)v8 + 117);
    *(_QWORD *)(v13 + 8) = *((_QWORD *)v8 + 213);
    *(_QWORD *)(*((_QWORD *)v8 + 117) + 16LL) = a2;
    UserSessionSwitchLeaveCrit(v13, 0xFFFFF78000000004uLL);
    v14 = KeWaitForMultipleObjects((a2 != 0) + 2, *((PVOID **)v8 + 117), WaitAny, WrUserRequest, 1, 0, &Timeout, 0LL);
    EnterCrit(1LL, 0LL);
    if ( v14 == STATUS_WAIT_1 )
    {
      xxxRemoveQueueCompletion(v16, v15);
    }
    else
    {
      if ( v14 >= 0 )
      {
        if ( v14 != STATUS_USER_APC )
        {
          goto LABEL_11;
        }
        ClientDeliverUserApc(v16, v15);
      }
      v14 = -1;
    }
LABEL_11:
    if ( (*(_DWORD *)(*((_QWORD *)v8 + 61) + 4LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v8);
    }
    if ( v14 != STATUS_TIMEOUT && v14 != STATUS_WAIT_1 )
    {
      goto LABEL_17;
    }
  }
  while ( a3 );
  if ( v14 == STATUS_WAIT_1 )
  {
    v14 = STATUS_TIMEOUT;
  }
LABEL_17:
  if ( v21 != -1 )
  {
    PopAndFreeW32ThreadLock(v20, v15);
  }
  return (unsigned int)v14;
}
