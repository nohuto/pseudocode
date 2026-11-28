/*
 * XREFs of ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180107240
 * Callers:
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180123DB0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

__int64 __fastcall Common::RegistryKey::CreateSubKey(
        void **this,
        const unsigned __int16 *a2,
        int a3,
        __int64 a4,
        struct _SECURITY_ATTRIBUTES *const a5,
        struct Common::AutoHandleHKEY *a6)
{
  __int64 result; // rax

  if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*(HKEY *)a6);
  *(_QWORD *)a6 = 0LL;
  result = RegCreateKeyExInternalW(*this, a2, 0, 0LL, 0, a3, 0LL, (__int64)a6, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
