/*
 * XREFs of ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEBA_NXZ
 * Callers:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEBA_NPEAV_Node_base@2@@Z
 */

char __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
        __int64 a1)
{
  bool v1; // al
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
         a1,
         *(_QWORD *)(a1 + 8));
  LOBYTE(v3) = 0;
  if ( v1
    || *(_DWORD *)(v2 + 8) == 2
    && std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
         v3,
         *(_QWORD *)(v2 + 24)) )
  {
    LOBYTE(v3) = 1;
  }
  return v3;
}
