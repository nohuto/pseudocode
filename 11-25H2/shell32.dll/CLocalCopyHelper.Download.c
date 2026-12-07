/*
 * XREFs of ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalCopyHelper::Download(__int64 a1, HWND a2, unsigned int a3, struct IBindCtx *a4, LPWSTR *ppwsz)
{
  unsigned int updated; // ebx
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
        v11 = CLocalCopyHelper::_DownloadUsingFileOperation(a1 - 8, a2, a3, (__int64)v13);
      }
      else
      {
        v10 = (CLocalCopyHelper *)(a1 - 8);
        v11 = CLocalCopyHelper::_DownloadUsingStreams(a1 - 8, a3, a4, (__int64)v13);
      }
      updated = v11;
      if ( v11 >= 0 )
      {
        updated = CLocalCopyHelper::_UpdateLocalCopyIfNeeded(v10, a3 & 1);
        *(_BYTE *)(a1 + 89) = (updated & 0x80000000) == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    if ( *(_BYTE *)(a1 + 89) )
    {
      return (unsigned int)SHStrDupW((LPCWSTR)(a1 + 92), ppwsz);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return updated;
}
