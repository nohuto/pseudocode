/*
 * XREFs of ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 * Callers:
 *     NtConfigureInputSpace
 * Callees:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 */

__int64 __fastcall CInputConfig::zzzConfigureInputSpace(CInputConfig *this, struct CInputSpace *a2)
{
  __int64 UserSessionState; // rbx
  CInputConfig *v5; // rcx
  int v6; // eax
  _ERESOURCE *v7; // rcx
  unsigned int v8; // esi
  __int64 v10; // rdx

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  if ( *((_BYTE *)this + 1504) )
  {
    *((_BYTE *)this + 1504) = 0;
    while ( *(CInputConfig **)this != this )
    {
      CInputConfig::_FreeInputSpace(v5, *(struct _LIST_ENTRY **)this);
    }
  }
  *((_BYTE *)this + 1505) = 1;
  v6 = CInputConfig::_ConfigureInputSpace(this, a2);
  v7 = *(_ERESOURCE **)(UserSessionState + 19832);
  v8 = v6;
  if ( v6 >= 0 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    CInputConfig::_zzzNotifyExternalComponents(this, v10);
    return 0LL;
  }
  else
  {
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    return v8;
  }
}
