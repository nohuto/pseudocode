/*
 * XREFs of ?IncludeItem@CScopeTreeRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x180428050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeTreeRootFilter::IncludeItem(CScopeTreeRootFilter *this, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v5; // esi
  int v6; // edi
  struct IShellItemVtbl *v7; // rax
  int v8; // ebx
  struct IShellItemVtbl *v9; // rax
  __int64 v10; // rdx
  int v11; // eax
  LPCWSTR pszStr2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF

  lpVtbl = a2->lpVtbl;
  v5 = 0;
  v15 = 0;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 541065216LL, &v15);
  if ( v6 >= 0 )
  {
    if ( (v15 & 0x20000000) != 0 )
    {
      if ( (v15 & 0x400000) == 0 )
        goto LABEL_9;
      v7 = a2->lpVtbl;
      v14 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v7->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v14);
      if ( v6 >= 0 )
      {
        pszStr2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v14 + 136LL))(
               v14,
               &PKEY_FileExtension,
               &pszStr2) >= 0 )
        {
          v8 = StrCmpICW(L".library-ms", pszStr2);
          CoTaskMemFree((LPVOID)pszStr2);
          v6 = v8 != 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( !v6 )
      {
LABEL_9:
        v9 = a2->lpVtbl;
        v10 = *((_QWORD *)this + 3);
        LODWORD(pszStr2) = 0;
        v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64, LPCWSTR *))v9->Compare)(
                a2,
                v10,
                0x10000000LL,
                &pszStr2);
        v6 = v11;
        if ( v11 >= 0 )
        {
          LOBYTE(v5) = v11 == 0;
          return v5;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v6;
}
