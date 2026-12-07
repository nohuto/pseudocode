/*
 * XREFs of ??$MakeAndInitialize@VCFallbackWindow@@UIFallbackWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIFallbackWindow@@@Z
 * Callers:
 *     ?s_CreateInstance@CFallbackWindow@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@VCIAMSpecialWindowBase@@UIFallbackWindow@@UIImmersiveMonitorNotification@@UIRawElementProviderSimple@@UIInvokeProvider@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@VCIAMSpecialWindowBase@@UIFallbackWindow@@UIImmersiveMonitorNotification@@UIRawElementProviderSimple@@UIInvokeProvider@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CFallbackWindow@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFallbackWindow,IFallbackWindow,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  CFallbackWindow *v4; // rbx
  __int64 (__fastcall *v5)(__int64, GUID *, _QWORD *); // rax
  int v6; // eax
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CFallbackWindow *v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v9 = (CFallbackWindow *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_6:
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
    return (unsigned int)v3;
  }
  v4 = CFallbackWindow::CFallbackWindow((CFallbackWindow *)v2);
  v9 = v4;
  v8 = 0LL;
  v3 = CFallbackWindow::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(CFallbackWindow *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    goto LABEL_6;
  }
  v5 = **(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v4;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,CIAMSpecialWindowBase,IFallbackWindow,IImmersiveMonitorNotification,IRawElementProviderSimple,IInvokeProvider>> )
  {
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,CIAMSpecialWindowBase,IFallbackWindow,IImmersiveMonitorNotification,IRawElementProviderSimple,IInvokeProvider>>(
           (__int64)v4,
           &GUID_743bc0bd_69f0_4f28_8401_047ae0c0ffee,
           a1);
  }
  else
  {
    v6 = v5((__int64)v4, &GUID_743bc0bd_69f0_4f28_8401_047ae0c0ffee, a1);
  }
  v3 = v6;
  (*(void (__fastcall **)(CFallbackWindow *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v3;
}
