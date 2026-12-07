/*
 * XREFs of EditionClientCharToWchar
 * Callers:
 *     ApiSetEditionClientCharToWchar
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall EditionClientCharToWchar(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  unsigned __int16 v5; // di
  __int64 (__fastcall *v6)(_QWORD, _QWORD); // rax

  v4 = a2;
  v5 = a1;
  v6 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5952LL);
  if ( v6 )
  {
    return v6(v5, v4);
  }
  else
  {
    return 0LL;
  }
}
