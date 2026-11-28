/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___ @ 0x1802D1564
 * Callers:
 *     _lambda_208c03f5b32526190eb768abb6039058_::operator() @ 0x1802D192C (_lambda_208c03f5b32526190eb768abb6039058_--operator().c)
 *     ?DoesWindowCoverAnyMonitor@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802D1F98 (-DoesWindowCoverAnyMonitor@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@AEBV-$vector@UtagRECT@@V-.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CAB60 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

const RECT **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___(
        const RECT **a1,
        const RECT *a2,
        const RECT *a3,
        const RECT *a4)
{
  const RECT *i; // rsi
  _DWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF

  for ( i = a2; i != a3; ++i )
  {
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, i, a4) )
    {
      v9[0] = i->left;
      v9[1] = i->top;
      v9[2] = i->right;
      v9[3] = i->bottom;
      if ( Geometry::operator==(&rcDst, v9) )
        break;
    }
  }
  *a1 = i;
  return a1;
}
