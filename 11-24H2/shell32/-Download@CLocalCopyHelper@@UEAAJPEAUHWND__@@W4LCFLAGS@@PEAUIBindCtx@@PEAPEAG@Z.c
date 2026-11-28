/*
 * XREFs of ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1803F0D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012F9BC (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1803F2830 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1803F2968 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z @ 0x1803F2E84 (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalCopyHelper::Download(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IBindCtx *a4,
        LPWSTR *ppwsz)
{
  HRESULT updated; // ebx
  CLocalCopyHelper *v10; // rbp
  int v11; // eax
  void *v13; // [rsp+20h] [rbp-48h] BYREF

  *ppwsz = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 88) )
    {
      updated = SHStrDupW(*(LPCWSTR *)(a1 + 32), ppwsz);
    }
    else
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      GetObjectFromBindCtx(a4, L"OperationProgressSink", &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v13);
      if ( (a3 & 8) == 0 || *(_BYTE *)(a1 + 90) )
      {
        v10 = (CLocalCopyHelper *)(a1 - 8);
        v11 = CLocalCopyHelper::_DownloadUsingFileOperation(a1 - 8, a2, a3, v13);
      }
      else
      {
        v10 = (CLocalCopyHelper *)(a1 - 8);
        v11 = CLocalCopyHelper::_DownloadUsingStreams(a1 - 8, a3, a4, v13);
      }
      updated = v11;
      if ( v11 >= 0 )
      {
        updated = CLocalCopyHelper::_UpdateLocalCopyIfNeeded(v10, a3 & 1);
        *(_BYTE *)(a1 + 89) = updated >= 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    if ( *(_BYTE *)(a1 + 89) )
      return (unsigned int)SHStrDupW((LPCWSTR)(a1 + 92), ppwsz);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)updated;
}
