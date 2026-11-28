/*
 * XREFs of ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1805713F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180574150 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::GetObjectDDT(CSFToolbar *this, WPARAM a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  HWND v9; // rcx
  char *v10; // r14
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, __int64, LPITEMIDLIST *, const struct _GUID *, _QWORD, void **); // rbx
  __int64 v13; // rax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-68h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+58h] [rbp-50h]
  __int128 v18; // [rsp+68h] [rbp-40h]

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a2 != -32768LL && a2 != -32765LL )
  {
    if ( a2 == -32767LL )
    {
      v8 = *((_QWORD *)this + 25);
      if ( v8 )
        return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, *((_QWORD *)this + 28));
    }
    else
    {
      v9 = (HWND)*((_QWORD *)this + 28);
      lParam[1] = 0LL;
      lParam[0] = 0x8000002000000030uLL;
      v17 = 0LL;
      v18 = 0LL;
      if ( (int)SendMessageW(v9, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
      {
        v10 = (char *)this - 16;
        pidl = (LPITEMIDLIST)CSFToolbar::_IDToPidl((CSFToolbar *)((char *)this - 16), lParam[1], 0LL);
        if ( pidl )
        {
          v11 = *((_QWORD *)this + 25);
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPITEMIDLIST *, const struct _GUID *, _QWORD, void **))(*(_QWORD *)v11 + 80LL);
          v13 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v10 + 120LL))(v10);
          v7 = v12(v11, v13, 1LL, &pidl, a3, 0LL, a4);
          ILFree(pidl);
        }
      }
    }
  }
  return v7;
}
