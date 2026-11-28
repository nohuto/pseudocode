/*
 * XREFs of RtlpWdagEnabledStateChangedCallback @ 0x180111600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RtlpWdagEnabledStateChangedCallback(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  _BOOL8 v6; // rcx

  v6 = 0LL;
  if ( a2 && a6 == 4 )
    v6 = *a5 != 0;
  ((void (__fastcall *)(_BOOL8, _QWORD, PWNF_TYPE_ID))*a4)(v6, a4[1], a3);
  return 0LL;
}
