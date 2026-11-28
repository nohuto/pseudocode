/*
 * XREFs of ?_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800FCD98
 * Callers:
 *     ?_from_integral@FileInfoProperty@Diagnostics@Microsoft@@SA?AV123@J@Z @ 0x1800FCD08 (-_from_integral@FileInfoProperty@Diagnostics@Microsoft@@SA-AV123@J@Z.c)
 *     ?_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800FCD98 (-_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 * Callees:
 *     ?_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800FCD98 (-_from_value_loop@FileInfoProperty@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FileInfoProperty::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 0xD )
  {
    LOBYTE(v7) = 0;
    *((_QWORD *)&v7 + 1) = 0LL;
  }
  else
  {
    if ( dword_1803C10E8[a3] == (_DWORD)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::FileInfoProperty::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}
