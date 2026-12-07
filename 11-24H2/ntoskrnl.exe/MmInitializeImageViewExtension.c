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
                qword_140E2D880,
                &qword_140E2DC08,
                &v3,
                &SecureHandle) < 0 )
    {
      MxInstallMoreMemory(49);
    }
    MmUnsecureVirtualMemory(SecureHandle);
    MiUnmapViewOfSection(PsInitialSystemProcess, qword_140E2DC08, 0, 0);
    MmInitializeImageViewExtensionCfg(1);
    result = (unsigned int)dword_140E2D930;
    dword_140E2D92C = dword_140E2D930;
  }
  else
  {
    dword_140E2D920[0] = 0;
    result = (unsigned int)(dword_140E3762C + 4096);
    dword_140E2D930 = dword_140E3762C + 4096;
    if ( dword_140E3762C )
    {
      dword_140E2D928 = 4096;
    }
  }
  return result;
}
