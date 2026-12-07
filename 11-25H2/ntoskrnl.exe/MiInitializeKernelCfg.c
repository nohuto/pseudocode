/*
 * XREFs of MiInitializeKernelCfg
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     MiEnumerateSystemImages
 *     MiMakeZeroedPageTables
 *     MiProcessKernelCfgAddressTakenImports
 *     MiReservePtes
 *     MxInstallMoreMemory
 *     VslInitializeSecureKernelCfg
 */

void MiInitializeKernelCfg()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rax

  if ( (MiFlags & 0x40000) != 0 )
  {
    v0 = qword_140E38D98;
    v1 = MiReservePtes((__int64)&qword_140E377E8, 0x20u);
    if ( !v1
      || (int)VslInitializeSecureKernelCfg(v0, (__int64)(v1 << 25) >> 16) < 0
      || (qword_140E2D998 = v0,
          qword_140E2D990 = 0x100000000000LL,
          !(unsigned int)MiMakeZeroedPageTables(
                           ((v0 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                           (((v0 + 0x1FFFFFFFFFFLL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                           2048,
                           8)) )
    {
      MxInstallMoreMemory(32);
    }
    qword_140E2D9A0 = 0LL;
    MiEnumerateSystemImages((__int64)MiInitializeKernelCfgImages, 0LL, 0);
    MiEnumerateSystemImages((__int64)MiInitializeKernelCfgImages, 1LL, 0);
    MiProcessKernelCfgAddressTakenImports(0LL);
    guard_icall_bitmap = qword_140E2D998 - 0x3FFFE0000000000LL;
  }
}
