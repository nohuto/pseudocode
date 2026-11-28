/*
 * XREFs of ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x1802AC0E8
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1802AFC98 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent(__int64 a1, _QWORD *a2)
{
  HANDLE EventW; // rax
  unsigned int v4; // ecx

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v4 = 0;
  *a2 = EventW;
  if ( !EventW )
    return (unsigned int)ResultFromLastError();
  return v4;
}
