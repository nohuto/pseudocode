/*
 * XREFs of ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1800B6C78
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1804DBBC0 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804DF270 (-_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804DFA14 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct INewItemAdvisor *__fastcall CNewMenu::_GetAdvisor(CNewMenu *this)
{
  const ITEMIDLIST *v1; // rdx
  void *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v4 = 0LL;
  v3 = 0LL;
  if ( SHBindToObject(0LL, v1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v3) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 64LL))(
      v3,
      0LL,
      &GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
      &v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (struct INewItemAdvisor *)v4;
}
