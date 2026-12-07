/*
 * XREFs of ?GetAndRemoveIntendedHotKeySnapInfo@HotkeyHandler@@AEAA?AUIntendedHotKeySnapInfo@1@PEAUHWND__@@@Z
 * Callers:
 *     ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@$$QEAU01@@Z
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@AEBU01@@Z
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ?erase@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@@2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall HotkeyHandler::GetAndRemoveIntendedHotKeySnapInfo(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  const struct HotkeyHandler::IntendedHotKeySnapInfo *v7; // rsi
  const struct HotkeyHandler::IntendedHotKeySnapInfo *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rax
  char v11; // bl
  __int64 v13[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v14[56]; // [rsp+30h] [rbp-78h] BYREF

  v13[0] = (__int64)a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = *(const struct HotkeyHandler::IntendedHotKeySnapInfo **)(a1 + 440);
  v8 = *(const struct HotkeyHandler::IntendedHotKeySnapInfo **)(a1 + 448);
  while ( v7 != v8 )
  {
    v9 = *(_QWORD *)v7;
    v13[0] = v9;
    if ( !v9
      || ((*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9),
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9),
          v11 = 1,
          v10 != a3) )
    {
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    if ( v11 )
    {
      break;
    }
    v7 = (const struct HotkeyHandler::IntendedHotKeySnapInfo *)((char *)v7 + 56);
  }
  if ( v7 == *(const struct HotkeyHandler::IntendedHotKeySnapInfo **)(a1 + 448) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    a2[4] = 0LL;
    a2[5] = 0LL;
    a2[6] = 0LL;
  }
  else
  {
    HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)v14, v7);
    std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::erase(a1 + 440, v13, (__int64)v7);
    HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo((__int64)a2, (__int64)v14);
    HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)v14);
  }
  return a2;
}
