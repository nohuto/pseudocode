/*
 * XREFs of SHUserSetPasswordHint
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetString
 */

__int64 __fastcall SHUserSetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rax
  int AccountProps; // ebx
  HRESULT v6; // eax
  HRESULT v7; // esi
  __int64 v8; // r8
  struct IPropertyStore *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = SHCoInitialize();
      v10 = 0LL;
      v7 = v6;
      AccountProps = _GetAccountProps(a1, &v10, v8);
      if ( AccountProps >= 0 )
      {
        AccountProps = IPropertyStore_SetString((__int64 *)v10, (__int64)&PKEY_SAM_PasswordHint, a2);
        if ( AccountProps >= 0 )
        {
          AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Commit)(v10);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
      }
      if ( !v7 )
      {
        CoUninitialize();
      }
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
