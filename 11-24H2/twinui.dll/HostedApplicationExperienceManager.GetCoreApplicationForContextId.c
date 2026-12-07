/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        RTL_SRWLOCK *this,
        int a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IAgileReference *v8; // rbx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
  {
    v15 = 0LL;
    wil::AcquireSRWLockExclusive(&v14, this + 11);
    HostedApplicationExperienceManager::GetContextForId((__int64)&this[-15], &v11, a2);
    if ( v11 )
    {
      v8 = *(struct IAgileReference **)(v11 + 48);
      if ( v8 )
      {
        v15 = *(_QWORD *)(v11 + 48);
        ((void (__fastcall *)(struct IAgileReference *))v8->lpVtbl->AddRef)(v8);
        if ( v12 )
        {
          std::_Ref_count_base::_Decref(v12);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
        v9 = wil::details::agile_query_policy::query(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            756LL,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v9);
        }
        goto LABEL_15;
      }
      v6 = -2147418113;
      v7 = 752LL;
    }
    else
    {
      v6 = -2147023728;
      v7 = 751LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v6);
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
LABEL_15:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v15);
    return v6;
  }
  v6 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    743LL,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80004003LL);
  return v6;
}
