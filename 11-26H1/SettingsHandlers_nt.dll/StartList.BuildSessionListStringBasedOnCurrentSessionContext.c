/*
 * XREFs of ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsWizardUser
 *     memset_0
 */

char __fastcall StartList::BuildSessionListStringBasedOnCurrentSessionContext(
        __int64 a1,
        int a2,
        __int64 *a3,
        HKEY *a4)
{
  StartList *v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // r8
  char result; // al
  StartList *v12; // rcx
  unsigned int v13; // r8d
  unsigned __int16 v14[1024]; // [rsp+30h] [rbp-828h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::SetString(a3, &LocaleName, 0);
  memset_0(v14, 0, sizeof(v14));
  StartList::GetSessionValue(v7, (BYTE *)v14, v8, a4, 0);
  v9 = -1LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v14[v10] );
  result = ATL::CSimpleStringT<unsigned short,0>::Append(a3, v14, v10);
  if ( a2 )
  {
    result = anonymous_namespace_::IsWizardUser();
    if ( result )
    {
      StartList::GetSessionValue(v12, (BYTE *)v14, v13, a4, 1);
      do
      {
        ++v9;
      }
      while ( v14[v9] );
      return ATL::CSimpleStringT<unsigned short,0>::Append(a3, v14, (unsigned int)v9);
    }
  }
  return result;
}
