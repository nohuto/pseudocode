/*
 * XREFs of ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callers:
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ??$CreateWindowProp@VGroupedFGBoostProp@@@CWindowProp@@SAJPEAPEAVGroupedFGBoostProp@@@Z
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     Feature_2572050746__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 */

__int64 __fastcall GroupedFGBoostProp::SetGroupedFGBoost(struct _KTHREAD ***a1, __int64 a2, struct _EPROCESS **a3)
{
  __int64 v4; // rbp
  int v6; // ebx
  struct _EPROCESS **v7; // rax
  struct _EPROCESS **v8; // rdi
  struct _EPROCESS **v9; // r8
  GroupedFGBoostProp *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r15
  struct _EPROCESS **v14; // rsi
  GroupedFGBoostProp *v16; // rdi
  struct _EPROCESS **v17; // rcx
  GroupedFGBoostProp *v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)a2;
  LockRefactorStagingAssertOwned(a1[18], a2, (__int64)a3);
  v6 = 0;
  v18 = 0LL;
  if ( CWindowProp::GetProp<GroupedFGBoostProp>((__int64)a1, (__int64 *)&v18) )
  {
    v13 = v4;
    v14 = (struct _EPROCESS **)Win32AllocPoolZInitImpl(256LL, 8 * v4, 1734767445LL);
    if ( !v14 )
    {
      return 3221225495LL;
    }
    v16 = v18;
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v18, 0LL);
    if ( (_DWORD)v4 )
    {
      v17 = v14;
      do
      {
        *v17 = *(struct _EPROCESS **)((char *)v17 + (char *)a3 - (char *)v14);
        ++v17;
        --v13;
      }
      while ( v13 );
    }
    GroupedFGBoostProp::deRefAll(v16);
    GroupedFGBoostProp::cleanUpAndReplace(v16, v4, v14);
    if ( (unsigned int)Feature_2572050746__private_IsEnabledDeviceUsageNoInline() )
    {
      memset(a3, 0, 8 * v4);
    }
    v12 = (__int64)v16;
    goto LABEL_17;
  }
  v6 = CWindowProp::CreateWindowProp<GroupedFGBoostProp>(&v18);
  if ( v6 >= 0 )
  {
    v7 = (struct _EPROCESS **)Win32AllocPoolZInitImpl(256LL, 8LL * (unsigned int)v4, 1734767445LL);
    v8 = v7;
    if ( !v7 )
    {
      (**(void (__fastcall ***)(GroupedFGBoostProp *))v18)(v18);
      return (unsigned int)-1073741801;
    }
    memmove(v7, a3, 8LL * (unsigned int)v4);
    v9 = v8;
    v10 = v18;
    GroupedFGBoostProp::cleanUpAndReplace(v18, v4, v9);
    if ( (unsigned int)Feature_2572050746__private_IsEnabledDeviceUsageNoInline() )
    {
      memset(a3, 0, 8LL * (unsigned int)v4);
    }
    v11 = CWindowProp::SetProp(v10, (__int64)a1);
    v12 = (__int64)v10;
    if ( !v11 )
    {
      (**(void (__fastcall ***)(GroupedFGBoostProp *))v10)(v10);
      return (unsigned int)-1073741811;
    }
LABEL_17:
    GroupedFGBoostProp::doImmediateBoostAll(v12, 1LL);
  }
  return (unsigned int)v6;
}
