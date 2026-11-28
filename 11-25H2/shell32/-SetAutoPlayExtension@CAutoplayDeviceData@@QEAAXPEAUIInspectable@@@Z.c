/*
 * XREFs of ?SetAutoPlayExtension@CAutoplayDeviceData@@QEAAXPEAUIInspectable@@@Z @ 0x1803AA7BC
 * Callers:
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x180302874 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180308258 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180306954 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoplayDeviceData::SetAutoPlayExtension(CAutoplayDeviceData *this, struct IInspectable *a2)
{
  __int64 v4; // rdi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 68);
  *((_QWORD *)this + 68) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->AddRef)(a2);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
