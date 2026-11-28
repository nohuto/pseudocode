/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18004ACE4
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetPackageVolumeSisPath @ 0x18004CEF0 (GetPackageVolumeSisPath.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(unsigned __int16 **a1)
{
  int PackageVolumeSisPath; // eax
  unsigned int v3; // ebx
  SIZE_T v4; // rax
  void *v5; // rbx
  unsigned int v6; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF
  PVOID v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  v10 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v10);
  v3 = PackageVolumeSisPath;
  if ( !PackageVolumeSisPath )
  {
    v3 = -2147418113;
    goto LABEL_10;
  }
  if ( PackageVolumeSisPath != 122 )
  {
    if ( PackageVolumeSisPath > 0 )
      v3 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_10;
  }
  v4 = v10 * (unsigned __int64)(unsigned int)(PackageVolumeSisPath - 120);
  v11 = 0LL;
  if ( !is_mul_ok(v10, v3 - 120) )
    v4 = -1LL;
  Common::GlobalHeap::Alloc(v4, &v11);
  v5 = v11;
  if ( !v11 )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL,
      v8);
    goto LABEL_8;
  }
  Common::GlobalHeap::Free(0LL);
  v12 = v5;
  v6 = GetPackageVolumeSisPath(1LL, &v10);
  if ( !v6 )
  {
    *a1 = (unsigned __int16 *)v5;
    v3 = 0;
LABEL_10:
    Common::GlobalHeap::Free(0LL);
    return v3;
  }
  v3 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x241,
         (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
         (const char *)v6);
LABEL_8:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v12);
  return v3;
}
