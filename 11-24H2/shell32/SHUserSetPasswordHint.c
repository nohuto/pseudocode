/*
 * XREFs of SHUserSetPasswordHint @ 0x180531740
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801C808C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_SetString @ 0x1801DD780 (IPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHUserSetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rax
  int AccountProps; // ebx
  HRESULT v6; // eax
  HRESULT v7; // esi
  struct IPropertyStore *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = SHCoInitialize();
      v9 = 0LL;
      v7 = v6;
      AccountProps = _GetAccountProps(a1, &v9);
      if ( AccountProps >= 0 )
      {
        AccountProps = IPropertyStore_SetString((__int64 *)v9, (__int64)&PKEY_SAM_PasswordHint, a2);
        if ( AccountProps >= 0 )
          AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Commit)(v9);
        ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
      }
      if ( !v7 )
        CoUninitialize();
    }
    else
    {
      return (unsigned int)-2147023153;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
