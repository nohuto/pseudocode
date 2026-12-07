/*
 * XREFs of ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEBA_NXZ
 * Callers:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEBA_NPEAV_Node_base@2@@Z
 */

char __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  bool v3; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v3 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
         a1,
         *(_QWORD *)(a1 + 8),
         a3);
  LOBYTE(v6) = 0;
  if ( v3
    || *(_DWORD *)(v4 + 8) == 2
    && std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
         v5,
         *(_QWORD *)(v4 + 24),
         v6) )
  {
    LOBYTE(v6) = 1;
  }
  return v6;
}
