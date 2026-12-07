/*
 * XREFs of ??1CInputConfig@@AEAA@XZ
 * Callers:
 *     ?UnInitialize@CInputConfig@@SAXXZ
 * Callees:
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall CInputConfig::~CInputConfig(struct _LIST_ENTRY **this, __int64 a2)
{
  __int64 UserSessionState; // rbx
  CInputConfig *v4; // rcx

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  while ( *this != (struct _LIST_ENTRY *)this )
  {
    CInputConfig::_FreeInputSpace(v4, *this);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
}
