/*
 * XREFs of FlSetAllTeredoParameters @ 0x140126A30
 * Callers:
 *     <none>
 * Callees:
 *     FlTeredoNotifyChange @ 0x140126ACC (FlTeredoNotifyChange.c)
 */

__int64 __fastcall FlSetAllTeredoParameters(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 v3; // rcx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(unsigned int **)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v1 )
    return 3221225485LL;
  v3 = *v1;
  if ( Fl6tTeredoStateReadWrite != *(_QWORD *)v1 || word_14022EA60 != *((_WORD *)v1 + 4) )
  {
    Fl6tTeredoStateReadWrite = *(_QWORD *)v1;
    word_14022EA60 = *((_WORD *)v1 + 4);
    v4[0] = 0LL;
    v4[1] = &Fl6tTeredoStateReadWrite;
    v4[2] = 12LL;
    FlTeredoNotifyChange(v3, v1, v4);
  }
  return 0LL;
}
