/*
 * XREFs of PciDeviceQueryAtomics
 * Callers:
 *     PciDeviceAssembleCustomProperties
 *     PciDeviceEnableAtomics
 * Callees:
 *     PciIsDeviceFeatureEnabled
 *     PciWalkDevicePath
 */

__int64 __fastcall PciDeviceQueryAtomics(int *a1, _BYTE *a2)
{
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  *a2 = 0;
  if ( (!*a1 || *a1 == 9) && (unsigned int)PciIsDeviceFeatureEnabled(*((_QWORD *)a1 + 1), L"AtomicsOptIn") == 2 )
  {
    v4 = *a1;
    *a2 = 1;
    if ( v4 == 9 )
    {
      result = PciWalkDevicePath(
                 *((_QWORD *)a1 + 1),
                 (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckAtomicOpCallback,
                 (__int64)a2,
                 &v6);
      if ( (int)result < 0 || (result = v6) == 0 )
      {
        *a2 = 0;
        return result;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 144) + 920LL) & 0xC0000) != 0xC0000LL )
      {
        *a2 = 0;
      }
    }
  }
  return 0LL;
}
