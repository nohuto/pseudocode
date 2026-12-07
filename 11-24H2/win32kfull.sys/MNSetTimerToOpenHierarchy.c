/*
 * XREFs of ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     InternalSetTimer
 */

__int64 __fastcall MNSetTimerToOpenHierarchy(_QWORD **a1)
{
  _QWORD *v2; // rcx
  _DWORD *v4; // rcx
  __int64 UserSessionState; // rax

  if ( *(_DWORD *)(**a1 + 80LL) == -1 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(**a1 + 80LL) >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) + 44LL) )
  {
    return 0LL;
  }
  v2 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40LL) + 88LL) + 96LL * *(unsigned int *)(**a1 + 80LL));
  if ( !v2[2] || (*(_DWORD *)(*v2 + 4LL) & 3) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
  {
    return 1LL;
  }
  v4 = (_DWORD *)**a1;
  if ( (*v4 & 0x20) != 0 )
  {
    v4 = (_DWORD *)**a1;
    if ( v4[20] == v4[21] )
    {
      return 1LL;
    }
  }
  UserSessionState = W32GetUserSessionState(v4);
  if ( InternalSetTimer(*(_QWORD *)(**a1 + 16LL), 65534LL, *(_DWORD *)(UserSessionState + 53544), 0LL, 0, 16) )
  {
    *(_DWORD *)**a1 |= 0x2000u;
    return 1LL;
  }
  return 0xFFFFFFFFLL;
}
