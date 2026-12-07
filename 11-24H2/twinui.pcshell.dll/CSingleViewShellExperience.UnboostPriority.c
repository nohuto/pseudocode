/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_002744b130190c758d475e5fb366b105___1_IInspectable___IInspectable___::Invoke
 *     wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___
 * Callees:
 *     ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnPriorityUnboostRequested@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CSingleViewShellExperience::UnboostPriority(__int64 a1, int a2)
{
  CToastCenterExperienceManager *v3; // rcx
  __int64 (__fastcall *v4)(CToastCenterExperienceManager *, struct CSingleViewShellExperience *); // rax
  int v5; // eax
  __int64 v6; // rdx
  HSTRING v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v9; // rcx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp+18h] BYREF
  PCWSTR v16; // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  if ( a2 )
  {
    if ( a2 == 1 && *(_BYTE *)(a1 + 148) )
    {
      *(_BYTE *)(a1 + 148) = 0;
      v3 = *(CToastCenterExperienceManager **)(a1 + 88);
      v4 = *(__int64 (__fastcall **)(CToastCenterExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v3 + 128LL);
      v5 = v4 == CToastCenterExperienceManager::OnPriorityUnboostRequested
         ? CToastCenterExperienceManager::OnPriorityUnboostRequested(v3, (struct CSingleViewShellExperience *)a1)
         : v4(v3, (struct CSingleViewShellExperience *)a1);
      if ( v5 < 0 )
      {
        v6 = 1316LL;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v6,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 152),
      0LL);
    CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
    if ( *(_BYTE *)(a1 + 149) )
    {
      v11 = *(_QWORD *)(a1 + 88);
      *(_BYTE *)(a1 + 149) = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 128LL))(v11, a1);
      if ( v5 < 0 )
      {
        v6 = 1307LL;
        goto LABEL_8;
      }
    }
  }
  v7 = *(HSTRING *)(a1 + 16);
  v13 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v7, 0LL);
  v9 = *(HSTRING *)(a1 + 8);
  v15 = StringRawBuffer;
  v16 = WindowsGetStringRawBuffer(v9, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           &v16,
           &v15,
           &v14,
           (char *)(a1 + 149),
           &v13,
           (char *)(a1 + 148));
}
