/*
 * XREFs of ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x180514404
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180514E38 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x180520928 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x180514914 (-IsValidChar@@YAHGPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CheckCharsAndReplaceIfNecessary(struct IItemNameLimits *a1, unsigned __int16 *a2)
{
  struct IItemNameLimitsVtbl *lpVtbl; // rax
  unsigned int v4; // r12d
  unsigned __int16 *v5; // r14
  unsigned __int16 *v6; // rdi
  const unsigned __int16 *v7; // r15
  int i; // ebx
  wchar_t v9; // bp
  unsigned __int16 v10; // ax
  int v11; // edi
  __int64 v12; // r15
  unsigned __int16 *v13; // r14
  unsigned __int16 *v14; // rbx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v17; // [rsp+28h] [rbp-50h] BYREF

  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  v4 = 0;
  v17 = 0LL;
  if ( ((int (__fastcall *)(struct IItemNameLimits *, LPVOID *, unsigned __int16 **))lpVtbl->GetValidCharacters)(
         a1,
         &pv,
         &v17) >= 0 )
  {
    v5 = v17;
    v6 = L"_ ~";
    v7 = (const unsigned __int16 *)pv;
    for ( i = 0; (unsigned __int64)i < 3; ++i )
    {
      if ( IsValidChar(*v6, v7, v5) )
      {
        v9 = asc_18069D1E8[i];
        goto LABEL_8;
      }
      ++v6;
    }
    v9 = 0;
LABEL_8:
    v10 = *a2;
    v11 = 0;
    if ( *a2 )
    {
      v12 = 0LL;
      v13 = a2;
      v14 = a2;
      while ( !IsValidChar(v10, (const unsigned __int16 *)pv, v17) )
      {
        v4 = 1;
        if ( v9 )
        {
          *v14 = v9;
          goto LABEL_14;
        }
LABEL_15:
        v13 = &a2[++v12];
        v10 = *v13;
        if ( !*v13 )
          goto LABEL_16;
      }
      *v14 = *v13;
LABEL_14:
      ++v11;
      ++v14;
      goto LABEL_15;
    }
LABEL_16:
    a2[v11] = 0;
    CoTaskMemFree(pv);
    CoTaskMemFree(v17);
  }
  return v4;
}
