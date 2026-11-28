/*
 * XREFs of ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompTaskGroupThumbnail_Legacy@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x1801C46CC
 * Callers:
 *     ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x1801C544C (-CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUID.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18005A7C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompAbstractThumbnail@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800FC89C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1800FC89C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::com_ptr_t<CDCompTaskGroupThumbnail_Legacy,wil::err_returncode_policy>::copy_to<IDCompThumbnail>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // r10
  __int64 *v3; // r8
  __int64 v4; // r10
  _DWORD *v5; // r11
  int CanCastTo; // eax
  _QWORD *v7; // r8
  const GUID *v8; // r11
  unsigned int v9; // ebx
  __int64 v10; // r10

  v2 = *a1;
  *a2 = 0LL;
  if ( v2 )
  {
    if ( InlineIsEqualGUID(&GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v3 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      return 0;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>>::CanCastTo(
                  v4,
                  v5,
                  v3);
    v9 = -2147467262;
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v8, &GUID_e7a899bb_f381_494f_ad9f_2a6b0f881117) )
      {
        *v7 = v10;
        v9 = 0;
LABEL_7:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
      }
    }
    else
    {
      v9 = CanCastTo;
      if ( CanCastTo >= 0 )
        goto LABEL_7;
    }
    return v9;
  }
  return 0LL;
}
