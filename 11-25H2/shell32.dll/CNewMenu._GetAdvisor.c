/*
 * XREFs of ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ
 * Callers:
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
