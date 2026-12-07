/*
 * XREFs of ?IsCompanionSecure@CUmdfSvcConfig@@SAJPEAXPEAE@Z
 * Callers:
 *     ?IsCompanionRequiredForDevice@FxCompanionLibrary@@QEAAEPEAVFxDevice@@PEAPEBG@Z
 * Callees:
 *     ?_QueryULong@CUmdfSvcConfig@@CAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 *     __security_check_cookie
 */

NTSTATUS __fastcall CUmdfSvcConfig::IsCompanionSecure(void *UmdfServiceKey, bool *SecureCompanion)
{
  NTSTATUS result; // eax
  unsigned int companionType; // [rsp+20h] [rbp-48h] BYREF
  _UNICODE_STRING umdfServiceTypeKeyName; // [rsp+28h] [rbp-40h] BYREF
  wchar_t umdfServiceTypeKeyName_buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  *SecureCompanion = 0;
  companionType = 0;
  wcscpy(umdfServiceTypeKeyName_buffer, L"UmdfServiceType");
  *(_QWORD *)&umdfServiceTypeKeyName.Length = 2097182LL;
  umdfServiceTypeKeyName.Buffer = umdfServiceTypeKeyName_buffer;
  result = CUmdfSvcConfig::_QueryULong(UmdfServiceKey, &umdfServiceTypeKeyName, &companionType);
  if ( result >= 0 )
  {
    *SecureCompanion = companionType == 2;
  }
  return result;
}
