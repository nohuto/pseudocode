/*
 * XREFs of ?Lock@CCompressedSourceBitmap@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query_to@VIBitmapDest@@@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVIBitmapDest@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureUncompressedBitmap@CCompressedSourceBitmap@@IEAAJXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompressedSourceBitmap::Lock(
        CSystemMemoryBitmap **this,
        const struct WICRect *a2,
        unsigned int a3,
        struct IBitmapLock **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  v8 = CCompressedSourceBitmap::EnsureUncompressedBitmap((CCompressedSourceBitmap *)(this - 2));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v14);
    v10 = wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::query_to<IBitmapDest>(this + 16, &v14);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, const struct WICRect *, _QWORD, struct IBitmapLock **))(*(_QWORD *)v14 + 24LL))(
              v14,
              a2,
              a3,
              a4);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v11 = 91LL;
    }
    else
    {
      v11 = 89LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\windows\\dwm\\common\\bitmaps\\compressedsourcebitmap.cpp",
      (const char *)(unsigned int)v10);
LABEL_9:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    86LL,
    (__int64)"onecoreuap\\windows\\dwm\\common\\bitmaps\\compressedsourcebitmap.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
