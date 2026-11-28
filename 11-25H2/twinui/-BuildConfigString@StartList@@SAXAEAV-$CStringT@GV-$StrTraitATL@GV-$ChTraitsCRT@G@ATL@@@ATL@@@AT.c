/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1803A0CF0
 * Callers:
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1803A1A64 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1803A2810 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1803A2A44 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z @ 0x18039EB00 (-GetNext@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18039F388 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18039FB8C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

_QWORD *__fastcall StartList::BuildConfigString(const void **a1, _QWORD **a2)
{
  __int64 v2; // r8
  __int64 v5; // rcx
  _QWORD *result; // rax
  char **Next; // rax
  _QWORD *i; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( *(&pszDefault + v2) );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &pszDefault, v2);
  result = *a2;
  for ( i = result; i; result = (_QWORD *)ATL::CSimpleStringT<unsigned short,0>::Append(
                                            a1,
                                            *Next,
                                            *((_DWORD *)*Next - 4)) )
  {
    if ( *((_DWORD *)*a1 - 4) )
      ATL::CSimpleStringT<unsigned short,0>::Append(a1, (char *)L",", 1);
    Next = (char **)ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
                      v5,
                      &i);
  }
  return result;
}
