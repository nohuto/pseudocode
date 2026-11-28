/*
 * XREFs of ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z @ 0x1804288D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnGetToolTip(CScopeDialog *this, struct IShellItem *a2, char *a3, int a4)
{
  __int64 v6; // r14
  int v8; // ebx
  unsigned int v9; // edi
  struct IShellItemVtbl *lpVtbl; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  int v14; // [rsp+30h] [rbp-38h] BYREF

  v14 = 0;
  v6 = a4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
         *((_QWORD *)this + 7),
         a2,
         &v14);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( v14 == 1 )
  {
LABEL_12:
    v9 = 32854;
LABEL_13:
    lpVtbl = a2->lpVtbl;
    pv = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(a2, 0LL, &pv);
    if ( v8 >= 0 )
    {
      hMem = 0LL;
      v8 = SHFormatResMessageArgAlloc(g_hinst, v9, (WCHAR *)&hMem, pv);
      if ( v8 >= 0 )
      {
        v8 = StringCchCopyW(a3, v6, (char *)hMem);
        LocalFree(hMem);
      }
      CoTaskMemFree(pv);
    }
    return (unsigned int)v8;
  }
  if ( v14 == 2 )
  {
    v9 = 32852;
    goto LABEL_13;
  }
  if ( v14 != 3 )
  {
    if ( v14 != 4 )
    {
      v9 = 32855;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( (*((_DWORD *)this + 20) & 4) != 0 )
    v8 = -2147467263;
  v9 = (*((_DWORD *)this + 20) & 4) == 0 ? 0x8055 : 0;
  if ( v8 >= 0 )
    goto LABEL_13;
  return (unsigned int)v8;
}
