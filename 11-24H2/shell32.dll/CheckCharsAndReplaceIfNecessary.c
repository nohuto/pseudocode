/*
 * XREFs of ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CheckCharsAndReplaceIfNecessary(struct IItemNameLimits *a1, unsigned __int16 *a2)
{
  struct IItemNameLimitsVtbl *lpVtbl; // rax
  unsigned int v4; // r12d
  unsigned __int16 *v5; // r14
  WCHAR *v6; // rdi
  const unsigned __int16 *v7; // r15
  int i; // ebx
  wchar_t v9; // bp
  WCHAR v10; // ax
  int v11; // edi
  __int64 v12; // r15
  WCHAR *v13; // r14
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
      if ( (unsigned int)IsValidChar(*v6, v7, v5) )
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
      while ( !(unsigned int)IsValidChar(v10, (const unsigned __int16 *)pv, v17) )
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
        {
          goto LABEL_16;
        }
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
