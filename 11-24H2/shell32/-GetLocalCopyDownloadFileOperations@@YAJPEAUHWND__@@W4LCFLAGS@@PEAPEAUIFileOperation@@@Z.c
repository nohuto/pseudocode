/*
 * XREFs of ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x1803F1108
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1803F2830 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180142548 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetLocalCopyDownloadFileOperations(HWND a1, char a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  const struct _GUID *v6; // r8
  int v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, GUID *, __int64 *); // rdi
  void *v10; // rcx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 1149239824;
  if ( !a1 && (a2 & 0x10) == 0 )
    v5 = 1149240852;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v7 = SHCreateFileOperation(a1, v5, v6, &v12);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = v12;
    v9 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v7 = v9(v8, &GUID_6e6b51bb_09f7_41a4_a441_a0735a630db8, &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, 2LL);
      if ( v7 >= 0 )
      {
        v10 = v12;
        if ( v12 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          v10 = v12;
        }
        *a3 = v10;
        v7 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v7;
}
