/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x1400F4470
 * Callers:
 *     TcpPortPropertyDeleteAllParameters @ 0x14014A8BC (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x14014AC20 (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 *v2; // r8
  __int64 *result; // rax
  __int64 *v6; // r9
  bool v7; // zf
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx

  v2 = (__int64 *)qword_14022D570;
  result = 0LL;
  v6 = 0LL;
  v7 = qword_14022D570 == (_QWORD)&qword_14022D570;
  if ( (__int64 *)qword_14022D570 == &qword_14022D570 )
    goto LABEL_2;
  do
  {
    v6 = v2;
    if ( a2 )
    {
      if ( *((_DWORD *)v2 + 4) == *(_DWORD *)a1 )
        break;
      goto LABEL_10;
    }
    v8 = __ROR2__(*((_WORD *)v2 + 8), 8);
    v9 = __ROR2__(*a1, 8);
    if ( v8 <= v9 && v9 < (unsigned __int16)(*((_WORD *)v2 + 9) + v8) )
      break;
LABEL_10:
    v2 = (__int64 *)*v2;
  }
  while ( v2 != &qword_14022D570 );
  v7 = v2 == &qword_14022D570;
LABEL_2:
  if ( !v7 )
    return v6;
  return result;
}
