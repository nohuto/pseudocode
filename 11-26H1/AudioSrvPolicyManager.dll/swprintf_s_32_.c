/*
 * XREFs of ??$swprintf_s@$0CA@@@YAHAEAY0CA@GPEBGZZ
 * Callers:
 *     ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 * Callees:
 *     vswprintf_s
 */

int swprintf_s<32>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list ArgList; // [rsp+50h] [rbp+18h] BYREF

  va_start(ArgList, a2);
  return vswprintf_s(a1, 0x20uLL, a2, ArgList);
}
