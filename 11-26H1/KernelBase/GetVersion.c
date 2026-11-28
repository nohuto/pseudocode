/*
 * XREFs of GetVersion @ 0x1800F2920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetVersion()
{
  __int64 (*v0)(void); // rax
  DWORD v1; // ebx

  v0 = (__int64 (*)(void))qword_1803B0790;
  if ( qword_1803B0790 )
    return v0();
  v1 = 0;
  v0 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 2LL);
  qword_1803B0790 = (__int64)v0;
  if ( v0 )
    return v0();
  return v1;
}
