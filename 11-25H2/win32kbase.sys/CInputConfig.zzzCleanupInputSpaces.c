/*
 * XREFs of ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     ?Entry@Iter@CInputConfig@@QEAAPEAU_LIST_ENTRY@@XZ
 *     Feature_484416827__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CInputConfig::zzzCleanupInputSpaces(CInputConfig **this, const struct tagPROCESSINFO *a2)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  PERESOURCE *v7; // r14
  _ERESOURCE *v8; // rcx
  CInputConfig *v9; // rdx
  CInputConfig *i; // rsi
  char *v11; // rcx
  __int64 v12; // rcx
  struct _LIST_ENTRY *v13; // rax
  CInputConfig *v14; // rcx
  __int64 v15; // rdx
  CInputConfig *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  _QWORD v19[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  v7 = (PERESOURCE *)(W32GetUserSessionState(v6, v5) + 19832);
  v8 = *v7;
  v19[0] = v7;
  ExEnterCriticalRegionAndAcquireResourceShared(v8);
  v9 = *this;
  v19[1] = this;
  for ( i = *(CInputConfig **)v9; ; i = *(CInputConfig **)i )
  {
    v11 = 0LL;
    v19[3] = i;
    v19[2] = v9;
    if ( v9 != (CInputConfig *)this )
    {
      v11 = (char *)v9 + 16;
    }
    if ( !v11 )
    {
      break;
    }
    v12 = 16LL;
    if ( v9 != (CInputConfig *)this )
    {
      v12 = (__int64)v9 + 32;
    }
    if ( *(const struct tagPROCESSINFO **)v12 == a2 )
    {
      v13 = CInputConfig::Iter::Entry((CInputConfig::Iter *)v19, (__int64)v9);
      CInputConfig::_FreeInputSpace(v14, v13);
    }
    v9 = i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*v7);
  CInputConfig::_EnsureInputSpace((CInputConfig *)this);
  if ( (unsigned int)Feature_484416827__private_IsEnabledDeviceUsageNoInline() )
  {
    CInputConfig::_FindDefaultInputSpace(v16, v15);
    CInputConfig::_CommitInputSpaces((CInputConfig *)this, v17);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  CInputConfig::_zzzNotifyExternalComponents((CInputConfig *)this, v18);
}
