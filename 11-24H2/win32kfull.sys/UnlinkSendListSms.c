/*
 * XREFs of UnlinkSendListSms
 * Callers:
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     SuspendThreadQueue
 *     xxxInterSendMsgEx
 *     xxxReceiverDied
 * Callees:
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     IsPointerInputClientMessage
 */

__int64 __fastcall UnlinkSendListSms(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  __int64 v10; // rbx
  __int64 UserSessionState; // rax

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 >= 0x240 )
  {
    if ( v1 <= 0x240 )
    {
      FreeTouchInputInfo(*(_QWORD *)(a1 + 96), 0LL);
    }
  }
  else if ( v1 == 281 )
  {
    FreeGestureInfo(*(_QWORD *)(a1 + 96), 0LL);
  }
  if ( (*(_DWORD *)(a1 + 84) & 0x200) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 104);
    if ( v3 - 577 <= 3 )
    {
LABEL_18:
      v10 = *(_QWORD *)(a1 + 96);
      UserSessionState = W32GetUserSessionState();
      CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(UserSessionState + 3256), v10, 6LL, a1);
      goto LABEL_10;
    }
    if ( IsPointerInputClientMessage(v3) )
    {
      if ( v4 != 595 )
      {
        goto LABEL_18;
      }
    }
    else if ( v4 == 528 && *(_WORD *)(a1 + 88) == 582 )
    {
      goto LABEL_18;
    }
  }
LABEL_10:
  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v6 = *(_QWORD **)(a1 + 8), *v6 != a1) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  HMAssignmentUnlock(a1 + 112);
  v7 = *(void **)(a1 + 120);
  if ( v7 && (*(_DWORD *)(a1 + 84) & 0x40000) == 0 )
  {
    Win32FreePool(v7);
  }
  v8 = W32GetUserSessionState();
  return Win32FreeToPagedLookasideList(*(_QWORD *)(v8 + 56672), a1);
}
