/*
 * XREFs of ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x1803EEBF4
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1803ECFE0 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803ED5A4 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x1803EEDB8 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_TransformSingleNotify(
        CMergedFolder *this,
        struct CMergedFldrNamespace *a2,
        unsigned int a3,
        int a4,
        int a5,
        const struct _ITEMIDLIST_ABSOLUTE *a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  __int64 result; // rax
  struct _ITEMIDLIST_ABSOLUTE *v13; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v14; // r9
  int v15; // [rsp+40h] [rbp-38h] BYREF

  v15 = 0;
  result = CMergedFolder::_AbsPidlToAbsWrap(this, a2, (const ITEMIDLIST *)a6, a5 == 0, a4, &v15, a8);
  if ( (int)result >= 0 )
  {
    if ( v15 )
    {
      *a7 = a4 != 0 ? 0x20000 : 1;
      v13 = *a8;
      if ( a5 )
      {
        *a9 = v13;
        v14 = a8;
      }
      else
      {
        v14 = a9;
      }
      return CMergedFolder::_WrapRemoveIDListAbs(this, (LPCITEMIDLIST)v13, a3, v14);
    }
    else
    {
      *a9 = 0LL;
    }
  }
  return result;
}
