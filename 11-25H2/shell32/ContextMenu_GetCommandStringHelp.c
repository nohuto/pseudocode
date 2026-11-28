/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x1805468C0
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AC12C (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802F5FA0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // r15
  __int64 (__fastcall *v8)(__int64 *, _QWORD, __int64, _QWORD, char *, int); // rax
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  CHAR pszSrc[784]; // [rsp+40h] [rbp-978h] BYREF
  unsigned __int16 v14[784]; // [rsp+350h] [rbp-668h] BYREF

  v5 = a4;
  v6 = a2;
  StringCchCopyW(a3, a4, (char *)&pszStart);
  v8 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, char *, int))(*a1 + 40);
  if ( v5 >= 0x186 )
  {
    v10 = v8(a1, (unsigned int)v6, 5LL, 0LL, a3, v5);
    goto LABEL_5;
  }
  v14[0] = 0;
  v9 = v8(a1, (unsigned int)v6, 5LL, 0LL, (char *)v14, 390);
  if ( v9 >= 0 )
  {
    v10 = StringCchCopyW(a3, v5, (char *)v14);
LABEL_5:
    v9 = v10;
  }
  if ( v9 < 0 && v9 != -2147024774 )
  {
    v11 = *a1;
    pszSrc[0] = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 40))(a1, v6, 1LL);
    if ( v9 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v5);
  }
  return (unsigned int)v9;
}
