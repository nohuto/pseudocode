/*
 * XREFs of InternalBeginDeferWindowPos
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     xxxArrangeIconicWindows
 *     xxxProcessSetWindowPosEvent
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowRgn
 * Callees:
 *     AllocateCvr
 */

_OWORD *__fastcall InternalBeginDeferWindowPos(__int64 a1)
{
  int v1; // edi
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  _OWORD *v6; // rbx
  __int64 v8; // rax

  v1 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  if ( (*(_DWORD *)(W32GetUserSessionState(v3) + 54352) & 0x40000000) == 0
    && v1 <= *(_DWORD *)(UserSessionState + 50800) )
  {
    v5 = W32GetUserSessionState(v4);
    *(_DWORD *)(v5 + 54352) |= 0x40000000u;
    v6 = (_OWORD *)(UserSessionState + 50768);
    *v6 = 0LL;
    v6[1] = 0LL;
    return v6;
  }
  v8 = Win32AllocPoolWithQuotaZInit(48LL, 2004054869LL);
  v6 = (_OWORD *)v8;
  if ( v8 )
  {
    if ( (unsigned int)AllocateCvr(v8, v1) )
    {
      return v6;
    }
    Win32FreePool(v6);
  }
  return 0LL;
}
