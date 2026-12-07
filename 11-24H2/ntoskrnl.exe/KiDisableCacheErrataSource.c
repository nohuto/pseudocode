/*
 * XREFs of KiDisableCacheErrataSource
 * Callers:
 *     KeRestoreProcessorSpecificFeatures
 *     KiInitializeCacheErrataSupport
 * Callees:
 *     ReadAMDMsr
 *     WriteAMDMsr
 */

__int64 KiDisableCacheErrataSource()
{
  __int64 v0; // rdx
  unsigned __int64 AMDMsr; // rax
  int v2; // eax
  unsigned __int64 v4; // [rsp+30h] [rbp+8h]

  v4 = __readmsr(0xC0010015) | 8;
  v0 = HIDWORD(v4);
  __writemsr(0xC0010015, v4);
  AMDMsr = ReadAMDMsr(0xC0011023, v0);
  HIDWORD(v4) = HIDWORD(AMDMsr);
  if ( KiTLBCOverride == 1 )
  {
    v2 = AMDMsr & 0xFFDFFFFF;
  }
  else
  {
    v2 = AMDMsr | 0x800000;
  }
  LODWORD(v4) = v2 | 2;
  return WriteAMDMsr(0xC0011023, v4);
}
