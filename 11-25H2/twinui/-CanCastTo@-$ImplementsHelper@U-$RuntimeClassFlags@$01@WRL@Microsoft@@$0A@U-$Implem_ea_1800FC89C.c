/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompAbstractThumbnail@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800FC89C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800C68AC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWind.c)
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompTaskGroupThumbnail_Legacy@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x1801C46CC (--$copy_to@UIDCompThumbnail@@@-$com_ptr_t@VCDCompTaskGroupThumbnail_Legacy@@Uerr_returncode_poli.c)
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5378 (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C67E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801C67E0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UITaskGroupThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C68B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801C68B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( *a2 == 950506374
    && a2[1] == *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data2
    && a2[2] == *(_DWORD *)GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4
    && a2[3] == *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4[4]
    || (a1 += 24LL, *a2 == 1193703573)
    && a2[1] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
    && a2[2] == *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
    && a2[3] == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *a2 == -308502780
      && a2[1] == *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data2
      && a2[2] == *(_DWORD *)GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4
      && a2[3] == *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4[4] )
    {
      *a3 = v4;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (_DWORD)result == -2147467262 )
      return 2147500034LL;
  }
  return result;
}
