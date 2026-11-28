/*
 * XREFs of BindCtx_CreateWithObjectParam_2 @ 0x1802B3DE0
 * Callers:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x1802B7960 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180281F64 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802826E4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_2(CDummyUnknown *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  LPBC v5; // rbx
  CDummyUnknown *v6; // rax
  LPBC v7; // rcx
  CDummyUnknown *v9; // [rsp+30h] [rbp+8h] BYREF
  LPBC v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  v4 = CreateBindCtx(0, &v10);
  if ( v4 >= 0 )
  {
    v5 = v10;
    v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    if ( v6 && (v9 = CDummyUnknown::CDummyUnknown(v6)) != 0LL )
    {
      v4 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v5->RegisterObjectParam)(
             v5,
             L"BindApplicationAsFolder",
             v9);
      SafeRelease<CDummyUnknown>(&v9);
      if ( v4 >= 0 )
      {
        v7 = v10;
        *a3 = v10;
        ((void (__fastcall *)(LPBC))v7->AddRef)(v7);
      }
    }
    else
    {
      v4 = -2147024882;
    }
    ((void (__fastcall *)(LPBC))v10->Release)(v10);
  }
  return (unsigned int)v4;
}
