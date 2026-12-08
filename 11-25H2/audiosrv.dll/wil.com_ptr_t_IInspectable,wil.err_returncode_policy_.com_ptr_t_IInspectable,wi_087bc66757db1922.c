/*
 * XREFs of ??0?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 */

_QWORD *__fastcall wil::com_ptr_t<IInspectable,wil::err_returncode_policy>::com_ptr_t<IInspectable,wil::err_returncode_policy>(
        _QWORD *a1,
        __int64 *a2)
{
  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    (struct _GUID *)a1,
    *a2);
  return a1;
}
