/*
 * XREFs of ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801FF820
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18012BEF8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180505200 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1805078D0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnsureWicDecodableImageStream(struct IStream *a1, struct IStream **a2)
{
  HRESULT v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r15
  struct IStream *v8; // rax
  unsigned int v10; // [rsp+30h] [rbp-59h] BYREF
  LPSTREAM ppstm; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-49h] BYREF
  __int16 v13; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v14; // [rsp+4Ah] [rbp-3Fh]
  int v15; // [rsp+4Eh] [rbp-3Bh]
  unsigned int v16; // [rsp+52h] [rbp-37h]
  _BYTE v17[16]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-19h]
  int v19; // [rsp+74h] [rbp-15h]

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    v10 = 0;
    v12 = 0;
    v4 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, unsigned int *))a1->lpVtbl->Read)(
           a1,
           &v10,
           4LL,
           &v12);
    if ( v4 < 0
      || (v4 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL),
          v4 < 0) )
    {
      v5 = v10;
    }
    else if ( v12 < 4
           || (v5 = v10, v10 != 108) && (v10 > 0x38 || (v6 = 0x110010000001000LL, !_bittest64(&v6, v10))) && v10 != 124 )
    {
      ((void (__fastcall *)(struct IStream *))a1->lpVtbl->AddRef)(a1);
      *a2 = a1;
      return (unsigned int)v4;
    }
    memset_0(v17, 0, 0x50uLL);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v17, 1LL);
      if ( v4 >= 0 && v19 )
        return (unsigned int)-2147467259;
      v5 = v10;
    }
    v7 = v18;
    if ( v4 < 0 )
      return (unsigned int)v4;
    if ( v18 < v5 )
      return (unsigned int)-2147467259;
    v15 = 0;
    v13 = 19778;
    v16 = v5 + 14;
    v14 = v18 + 14;
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    v4 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(LPSTREAM, __int16 *, __int64))ppstm->lpVtbl->Write)(ppstm, &v13, 14LL);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IStream *, LPSTREAM, __int64, _QWORD, _QWORD))a1->lpVtbl->CopyTo)(
               a1,
               ppstm,
               v7,
               0LL,
               0LL);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(ppstm, 0LL, 0LL, 0LL);
          if ( v4 >= 0 )
          {
            v8 = ppstm;
            ppstm = 0LL;
            *a2 = v8;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
  }
  return (unsigned int)v4;
}
