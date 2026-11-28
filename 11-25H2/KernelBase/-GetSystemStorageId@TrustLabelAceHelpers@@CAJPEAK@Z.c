/*
 * XREFs of ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18002BF20
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18002BD3C (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C060 (GetPackageVolumeSisPath.c)
 *     GetVolumeInformationW @ 0x18002C600 (GetVolumeInformationW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F8C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall TrustLabelAceHelpers::GetSystemStorageId(LPDWORD lpVolumeSerialNumber)
{
  int PackageVolumeSisPath; // eax
  unsigned int v3; // ebx
  void *Heap; // rax
  SIZE_T v5; // r8
  _WORD *v6; // rdi
  unsigned int v7; // eax
  const char *v8; // r9
  unsigned int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ReservedForLocalUse *v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0LL;
  LODWORD(v12) = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v12, 0LL);
  v3 = PackageVolumeSisPath;
  if ( PackageVolumeSisPath )
  {
    if ( PackageVolumeSisPath == 122 )
    {
      is_mul_ok((unsigned int)v12, 2uLL);
      Heap = ReservedForLocalUse::GetHeap((ReservedForLocalUse *)(unsigned int)v12);
      v6 = RtlAllocateHeap(Heap, 0, v5);
      if ( v6 )
      {
        Common::GlobalHeap::Free(0LL);
        v7 = GetPackageVolumeSisPath(1LL, &v12, v6);
        if ( v7 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0xB7,
                        (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                        (const char *)v7);
        }
        else
        {
          v6[3] = 0;
          if ( GetVolumeInformationW(v6, 0LL, 0, lpVolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
          {
            v3 = 0;
LABEL_7:
            Common::GlobalHeap::Free(v6);
            return v3;
          }
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xBF,
                        (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                        v8);
        }
        v3 = LastError;
        goto LABEL_7;
      }
      v3 = -2147024882;
    }
    else if ( PackageVolumeSisPath > 0 )
    {
      v3 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    }
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v13);
    return v3;
  }
  Common::GlobalHeap::Free(0LL);
  return 2147549183LL;
}
