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

_OWORD *__fastcall InternalBeginDeferWindowPos(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _OWORD *v9; // rbx
  __int64 v11; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v5, v4) + 54352) & 0x40000000) == 0
    && (signed int)v2 <= *(_DWORD *)(UserSessionState + 50800) )
  {
    v8 = W32GetUserSessionState(v7, v6);
    *(_DWORD *)(v8 + 54352) |= 0x40000000u;
    v9 = (_OWORD *)(UserSessionState + 50768);
    *v9 = 0LL;
    v9[1] = 0LL;
    return v9;
  }
  v11 = Win32AllocPoolWithQuotaZInit(48LL, 2004054869LL);
  v9 = (_OWORD *)v11;
  if ( v11 )
  {
    if ( (unsigned int)AllocateCvr(v11, v2) )
    {
      return v9;
    }
    Win32FreePool(v9);
  }
  return 0LL;
}
