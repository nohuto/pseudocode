/*
 * XREFs of ?MintPickerLaunchId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FFD34
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801BDF50 (-Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA3E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@de.c)
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ @ 0x1801FECEC (--$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::LockScreenHelper::MintPickerLaunchId(_QWORD *a1)
{
  _WORD *v2; // rax
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v6; // r8
  int Data3; // [rsp+20h] [rbp-E8h]
  int v8; // [rsp+28h] [rbp-E0h]
  int v9; // [rsp+30h] [rbp-D8h]
  int v10; // [rsp+38h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C8h]
  int v12; // [rsp+48h] [rbp-C0h]
  int v13; // [rsp+50h] [rbp-B8h]
  int v14; // [rsp+58h] [rbp-B0h]
  int v15; // [rsp+60h] [rbp-A8h]
  GUID pguid; // [rsp+78h] [rbp-90h] BYREF
  wchar_t Src[40]; // [rsp+90h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl);
  v2 = a1;
  if ( a1[3] > 7uLL )
    v2 = (_WORD *)*a1;
  a1[2] = 0LL;
  *v2 = 0;
  pguid = 0LL;
  v3 = CoCreateGuid(&pguid);
  v4 = v3;
  if ( v3 >= 0 )
  {
    memset_0(Src, 0, sizeof(Src));
    v15 = pguid.Data4[7];
    v14 = pguid.Data4[6];
    v13 = pguid.Data4[5];
    v12 = pguid.Data4[4];
    v11 = pguid.Data4[3];
    v10 = pguid.Data4[2];
    v9 = pguid.Data4[1];
    v8 = pguid.Data4[0];
    Data3 = pguid.Data3;
    swprintf_s<40>(
      Src,
      L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
      pguid.Data1,
      pguid.Data2,
      Data3,
      v8,
      v9,
      v10,
      v11,
      v12,
      v13,
      v14,
      v15);
    std::wstring::assign(a1, Src, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
