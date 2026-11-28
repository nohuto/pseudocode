/*
 * XREFs of ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x18023EA20
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023FFF4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023D588 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023DD44 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x18023F3B4 (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     _anonymous_namespace_::IsWizardUser @ 0x18023FE80 (_anonymous_namespace_--IsWizardUser.c)
 */

__int64 __fastcall StartList::BuildSessionListStringBasedOnCurrentSessionContext(
        __int64 a1,
        int a2,
        const void **a3,
        struct ATL::CRegKey *a4)
{
  StartList *v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 result; // rax
  StartList *v12; // rcx
  unsigned int v13; // r8d
  unsigned __int16 v14[1024]; // [rsp+30h] [rbp-828h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::SetString(a3, &LocaleName, 0);
  memset_0(v14, 0, sizeof(v14));
  StartList::GetSessionValue(v7, v14, v8, a4, 0);
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( v14[v10] );
  result = ATL::CSimpleStringT<unsigned short,0>::Append(a3, (char *)v14, v10);
  if ( a2 )
  {
    result = anonymous_namespace_::IsWizardUser();
    if ( (_BYTE)result )
    {
      StartList::GetSessionValue(v12, v14, v13, a4, 1);
      do
        ++v9;
      while ( v14[v9] );
      return ATL::CSimpleStringT<unsigned short,0>::Append(a3, (char *)v14, v9);
    }
  }
  return result;
}
