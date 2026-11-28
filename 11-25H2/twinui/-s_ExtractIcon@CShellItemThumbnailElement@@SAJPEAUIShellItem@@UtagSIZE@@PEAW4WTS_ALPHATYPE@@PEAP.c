/*
 * XREFs of ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180388E04
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x180388648 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellItemThumbnailElement::s_ExtractIcon(
        struct IShellItem *a1,
        struct tagSIZE a2,
        enum WTS_ALPHATYPE *a3,
        HBITMAP *a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, struct tagSIZE, __int64, __int64 *); // rsi
  HBITMAP v14[2]; // [rsp+30h] [rbp-10h] BYREF
  enum WTS_ALPHATYPE v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  lpVtbl = a1->lpVtbl;
  *a3 = WTSAT_UNKNOWN;
  *a4 = 0LL;
  v17 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
          a1,
          &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
          &v17);
  if ( v10 >= 0 )
  {
    v11 = v17;
    v16 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, struct tagSIZE, __int64, __int64 *))(*(_QWORD *)v17 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(v11, a2, 296LL, &v16);
    if ( v10 >= 0 )
    {
      v15 = WTSAT_UNKNOWN;
      v10 = (*(__int64 (__fastcall **)(__int64, enum WTS_ALPHATYPE *))(*(_QWORD *)v16 + 40LL))(v16, &v15);
      if ( v10 >= 0 )
      {
        v14[0] = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v16 + 56LL))(v16, v14);
        if ( v10 >= 0 )
        {
          *a3 = v15;
          *a4 = v14[0];
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return (unsigned int)v10;
}
