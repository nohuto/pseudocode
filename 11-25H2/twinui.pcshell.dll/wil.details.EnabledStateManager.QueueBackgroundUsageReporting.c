/*
 * XREFs of ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FixZBandChangeRaceCondition@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        wil::details::EnabledStateManager *this,
        unsigned int a2,
        struct wil_details_FeatureReportingCache *a3)
{
  wil *v6; // rcx
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  size_t v9; // r8
  __int128 v10; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)this && !wil::ProcessShutdownInProgress(this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    if ( !*(_DWORD *)this || wil::ProcessShutdownInProgress(v6) )
    {
      goto LABEL_14;
    }
    *(_QWORD *)&v10 = a2;
    *((_QWORD *)&v10 + 1) = a3;
    if ( !wil::details_abi::heap_buffer::ensure((wil::details::EnabledStateManager *)((char *)this + 32), 0x10uLL) )
    {
LABEL_13:
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        (_TP_TIMER **)this + 2,
        (_BYTE *)this + 24,
        this);
LABEL_14:
      if ( this != (wil::details::EnabledStateManager *)-8LL )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
      }
      return;
    }
    v8 = (_OWORD *)*((_QWORD *)this + 5);
    v9 = (*((_QWORD *)this + 6) - (_QWORD)v8) & -(__int64)((unsigned __int64)v8 < *((_QWORD *)this + 6));
    if ( v8 )
    {
      if ( v9 >= 0x10 )
      {
        *v8 = v10;
LABEL_12:
        *((_QWORD *)this + 5) += 16LL;
        goto LABEL_13;
      }
      memset_0(v8, 0, v9);
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v7, v9) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_12;
  }
}
