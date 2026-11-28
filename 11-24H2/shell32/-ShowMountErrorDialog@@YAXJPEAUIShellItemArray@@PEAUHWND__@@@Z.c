/*
 * XREFs of ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x180453964
 * Callers:
 *     MountCheckedImages @ 0x18045260C (MountCheckedImages.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180453020 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ShowMountErrorDialog(int a1, struct IShellItemArray *a2, HWND a3)
{
  int v3; // edi
  int v4; // ebx
  int v6; // eax
  _DWORD *i; // rdx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  LOWORD(v3) = 0;
  v4 = 0;
  v6 = 0;
  for ( i = dword_180691E10; ; i += 3 )
  {
    if ( (unsigned __int64)v6 >= 0xB )
      goto LABEL_6;
    if ( a1 == *i )
      break;
    ++v6;
  }
  v4 = dword_180691E10[3 * v6 + 2];
  v3 = dword_180691E10[3 * v6 + 1];
  v10 = v4;
  if ( v4 )
  {
LABEL_14:
    ShellMessageBoxW(g_hinst, a3, (LPCWSTR)(unsigned __int16)v3, (LPCWSTR)(unsigned __int16)v4, 0x10u);
    return;
  }
LABEL_6:
  if ( a1 >= 0 )
    return;
  if ( a1 != -2147467259 )
  {
    LOWORD(v3) = 32049;
    LOWORD(v4) = 32048;
    goto LABEL_14;
  }
  lpVtbl = a2->lpVtbl;
  v10 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a2, &v10) >= 0 && v10 > 1 )
  {
    LOWORD(v3) = 32056;
    v4 = 32057;
  }
  if ( v4 )
    goto LABEL_14;
}
