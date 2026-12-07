/*
 * XREFs of ?IsPathUnderSystemDir@@YA_NPEBG@Z
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 * Callees:
 *     ??0SystemDllDirs@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

bool __fastcall IsPathUnderSystemDir(const unsigned __int16 *a1)
{
  SystemDllDirs *v2; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  if ( !a1 || !*a1 )
  {
    return 0;
  }
  if ( dword_1807659D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_1807659D8);
    if ( dword_1807659D8 == -1 )
    {
      SystemDllDirs::SystemDllDirs(v2);
      Init_thread_footer(&dword_1807659D8);
    }
  }
  return (_DWORD)qword_180765BE8
      && !(unsigned int)_o__wcsnicmp((__int64)a1, (__int64)&word_1807659E0, (unsigned int)qword_180765BE8)
      && a1[(unsigned int)qword_180765BE8] == 92
      || dword_180765DF4
      && !(unsigned int)_o__wcsnicmp((__int64)a1, (__int64)&qword_180765BE8 + 4, (unsigned int)dword_180765DF4)
      && a1[dword_180765DF4] == 92;
}
