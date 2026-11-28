/*
 * XREFs of ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18008E220
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18008CFD8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1804E77A0 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18008E318 (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PWSTR __fastcall CNewMenu::_GetTypeInfoFromAssoc(CNewMenu *this)
{
  __int64 v2; // rax
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-38h] BYREF
  PWSTR ppszBuf; // [rsp+40h] [rbp-30h] BYREF
  VARIANT varIn; // [rsp+48h] [rbp-28h] BYREF

  ppszBuf = 0LL;
  ppv = 0LL;
  ppidlLast = 0LL;
  if ( SHBindToParent(*((LPCITEMIDLIST *)this + 9), &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    GetStringPropertyAlloc(
      (struct IShellFolder2 *)ppv,
      (const struct _ITEMID_CHILD *)ppidlLast,
      &PKEY_NewMenuPreferredTypes,
      (unsigned __int16 **)this + 13);
    v2 = *(_QWORD *)ppv;
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, void *, VARIANT *))(v2 + 136))(
           ppv,
           ppidlLast,
           &PKEY_NewMenuAllowedTypes,
           &varIn) >= 0 )
    {
      VariantToStringAlloc(&varIn, &ppszBuf);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return ppszBuf;
}
