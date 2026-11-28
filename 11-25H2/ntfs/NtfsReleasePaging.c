/*
 * XREFs of NtfsReleasePaging @ 0x140027D90
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePaging(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  __int64 v4; // rcx

  if ( a4 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL);
    if ( a2 )
      *a2 &= ~0x10000u;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 384), 0xFFFFFFFF) == 1 )
      ExReleaseResourceForThreadLite((PERESOURCE)(v4 + 280), (v4 + 280) | 3);
  }
  else
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *(_QWORD *)(a3 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
}
