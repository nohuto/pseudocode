/*
 * XREFs of ??0CRunDlg@@QEAA@XZ @ 0x1802B408C
 * Callers:
 *     RunFileDlg @ 0x1802BDA90 (RunFileDlg.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18002A3CC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020E904 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC28C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ @ 0x1802BC2F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
CRunDlg *__fastcall CRunDlg::CRunDlg(CRunDlg *this)
{
  char v2; // si
  _QWORD *v3; // rdi

  *(_QWORD *)this = &CRunDlg::`vftable';
  v2 = 1;
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((CRunDlg *)((char *)this + 120));
  *(_OWORD *)((char *)this + 264) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v3 = (_QWORD *)((char *)this + 280);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    *v3 = 0LL;
    *v3 = 0LL;
    *((_QWORD *)this + 36) = 0LL;
    std::wstring::wstring((char **)this + 37, L"Microsoft Win32 Run Dialog");
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  }
  else
  {
    v2 = 0;
  }
  *((_BYTE *)this + 328) = v2;
  *((_BYTE *)this + 336) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    *((_DWORD *)this + 22) = GetSysColor(5);
  return this;
}
