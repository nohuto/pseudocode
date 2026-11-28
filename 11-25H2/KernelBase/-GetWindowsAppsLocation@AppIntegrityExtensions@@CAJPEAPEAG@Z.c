/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002A9C8
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C060 (GetPackageVolumeSisPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(unsigned __int16 **a1)
{
  void *v1; // rbx
  int PackageVolumeSisPath; // eax
  unsigned int v4; // edi
  SIZE_T v5; // rax
  unsigned __int16 *v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+50h] [rbp+18h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v1 = 0LL;
  v12 = 0;
  v14 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v12, 0LL);
  v4 = PackageVolumeSisPath;
  if ( PackageVolumeSisPath )
  {
    if ( PackageVolumeSisPath == 122 )
    {
      v13 = 0LL;
      v5 = 2LL * v12;
      if ( !is_mul_ok(v12, 2uLL) )
        v5 = -1LL;
      Common::GlobalHeap::Alloc(v5, &v13);
      v6 = 0LL;
      if ( v13 )
      {
        Common::GlobalHeap::Free(0LL);
        v1 = v13;
        v14 = v13;
        v6 = (unsigned __int16 *)v13;
      }
      if ( !v6 )
      {
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x240,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8007000ELL,
          v10);
        goto LABEL_10;
      }
      v7 = GetPackageVolumeSisPath(1LL, &v12, v1);
      if ( v7 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x241,
               (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
               (const char *)v7);
LABEL_10:
        Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v14);
        return v8;
      }
      *a1 = v6;
      v4 = 0;
    }
    else if ( PackageVolumeSisPath > 0 )
    {
      v4 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    }
  }
  else
  {
    v4 = -2147418113;
  }
  Common::GlobalHeap::Free(0LL);
  return v4;
}
