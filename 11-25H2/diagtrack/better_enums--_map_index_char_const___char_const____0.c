/*
 * XREFs of better_enums::_map_index_char_const___char_const____0 @ 0x180151E9C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_1_::operator() @ 0x180284A58 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_3_--_lambda_1_--operator().c)
 *     ?_to_string@ActionDestination@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180289D6C (-_to_string@ActionDestination@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall better_enums::_map_index_char_const___char_const____0(_OWORD *a1, __int64 a2, __int64 a3)
{
  _OWORD *result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  if ( *(_BYTE *)a3 )
  {
    LOBYTE(v4) = 1;
    *((_QWORD *)&v4 + 1) = *(_QWORD *)(a2 + 8LL * *(_QWORD *)(a3 + 8));
  }
  else
  {
    LOBYTE(v4) = 0;
    *((_QWORD *)&v4 + 1) = 0LL;
  }
  result = a1;
  *a1 = v4;
  return result;
}
