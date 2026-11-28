/*
 * XREFs of ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x180435F30
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x180435A80 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreatePostEnumOpBindCtx(struct IBindCtx *a1, DWORD *a2, struct IBindCtx **a3)
{
  HRESULT BindCtx; // eax
  HRESULT v6; // ebx
  IUnknown *v7; // r8
  IUnknown *v8; // r8
  LPBC v9; // rcx
  void *ppv; // [rsp+28h] [rbp-31h] BYREF
  LPBC ppbc[2]; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v13[4]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 v14; // [rsp+80h] [rbp+27h]

  *a3 = 0LL;
  ppbc[0] = 0LL;
  if ( a1 )
    BindCtx = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, LPBC *))a1->lpVtbl->QueryInterface)(
                a1,
                &GUID_0000000e_0000_0000_c000_000000000046,
                ppbc);
  else
    BindCtx = CreateBindCtx(0, ppbc);
  v6 = BindCtx;
  if ( BindCtx >= 0 )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Max Results", *a2);
      if ( v6 >= 0 )
      {
        v7 = (IUnknown *)*((_QWORD *)a2 + 1);
        if ( !v7 || (v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Sort Columns", v7), v6 >= 0) )
        {
          v8 = (IUnknown *)*((_QWORD *)a2 + 2);
          if ( v8 )
            v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Prop List", v8);
          if ( v6 >= 0 )
          {
            v13[0] = *(_OWORD *)L"Post Enumeration Operation Hints";
            v13[1] = *(_OWORD *)L"meration Operation Hints";
            v14 = aPostEnumeratio[32];
            v13[2] = *(_OWORD *)L" Operation Hints";
            v13[3] = *(_OWORD *)L"on Hints";
            v6 = ((__int64 (__fastcall *)(LPBC, _OWORD *, void *))ppbc[0]->lpVtbl->RegisterObjectParam)(
                   ppbc[0],
                   v13,
                   ppv);
            if ( v6 >= 0 )
            {
              v9 = ppbc[0];
              *a3 = ppbc[0];
              ((void (__fastcall *)(LPBC))v9->lpVtbl->AddRef)(v9);
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
  }
  return (unsigned int)v6;
}
