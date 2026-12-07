/*
 * XREFs of MmInitializeImageViewExtension
 * Callers:
 *     IoInitSystemPreDrivers
 *     MiInitSystem
 * Callees:
 *     MiMapSecurePureReserveView
 *     MiUnmapViewOfSection
 *     MmInitializeImageViewExtensionCfg
 *     MmUnsecureVirtualMemory
 *     MxInstallMoreMemory
 */

__int64 __fastcall MmInitializeImageViewExtension(int a1)
{
  __int64 result; // rax
  HANDLE SecureHandle; // [rsp+48h] [rbp+10h] BYREF
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF

  SecureHandle = 0LL;
  if ( a1 )
  {
    v3 = 0LL;
    if ( (int)MiMapSecurePureReserveView(
                (__int64)PsInitialSystemProcess,
                qword_140E2D980,
                &qword_140E2DD08,
                &v3,
                &SecureHandle) < 0 )
    {
      MxInstallMoreMemory(49);
    }
    MmUnsecureVirtualMemory(SecureHandle);
    MiUnmapViewOfSection(PsInitialSystemProcess, qword_140E2DD08, 0, 0);
    MmInitializeImageViewExtensionCfg(1);
    result = (unsigned int)dword_140E2DA30;
    dword_140E2DA2C = dword_140E2DA30;
  }
  else
  {
    dword_140E2DA20[0] = 0;
    result = (unsigned int)(dword_140E3772C + 4096);
    dword_140E2DA30 = dword_140E3772C + 4096;
    if ( dword_140E3772C )
    {
      dword_140E2DA28 = 4096;
    }
  }
  return result;
}
