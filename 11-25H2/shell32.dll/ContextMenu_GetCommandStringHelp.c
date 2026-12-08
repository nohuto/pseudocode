/*
 * XREFs of ContextMenu_GetCommandStringHelp
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(IUnknown *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // r15
  ULONG (__stdcall *Release)(IUnknown *); // rax
  int v9; // ebx
  int v10; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  CHAR pszSrc[784]; // [rsp+40h] [rbp-978h] BYREF
  unsigned __int16 v14[784]; // [rsp+350h] [rbp-668h] BYREF

  v5 = a4;
  v6 = a2;
  StringCchCopyW(a3, a4, (char *)&pszStart);
  Release = a1->lpVtbl[1].Release;
  if ( v5 >= 0x186 )
  {
    v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, char *, _DWORD))Release)(
            a1,
            (unsigned int)v6,
            5LL,
            0LL,
            a3,
            v5);
    goto LABEL_5;
  }
  v14[0] = 0;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, unsigned __int16 *, int))Release)(
         a1,
         (unsigned int)v6,
         5LL,
         0LL,
         v14,
         390);
  if ( v9 >= 0 )
  {
    v10 = StringCchCopyW(a3, v5, (char *)v14);
LABEL_5:
    v9 = v10;
  }
  if ( v9 < 0 && v9 != -2147024774 )
  {
    lpVtbl = a1->lpVtbl;
    pszSrc[0] = 0;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))lpVtbl[1].Release)(a1, v6, 1LL);
    if ( v9 >= 0 )
    {
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v5);
    }
  }
  return (unsigned int)v9;
}
