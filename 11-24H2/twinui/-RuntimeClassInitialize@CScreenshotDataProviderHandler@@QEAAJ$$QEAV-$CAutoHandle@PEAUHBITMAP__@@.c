/*
 * XREFs of ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18012EF08
 * Callers:
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18012C390 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::RuntimeClassInitialize(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  v6 = (__int64)v4;
  if ( v4 )
  {
    v4[1] = *a2;
    *v4 = &CRefCountedObject<CAutoHandle<HBITMAP__ *>>::`vftable';
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  v7 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( *(_QWORD *)(a1 + 48) )
    *a2 = 0LL;
  else
    return (unsigned int)-2147024882;
  return v5;
}
