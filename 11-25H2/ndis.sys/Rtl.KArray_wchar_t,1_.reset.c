/*
 * XREFs of ?reset@?$KArray@_W$00@Rtl@@AEAAXXZ
 * Callers:
 *     ndisEtwCaptureMiniportEventLog
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportMatchingHardwareId
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

void __fastcall Rtl::KArray<wchar_t,1>::reset(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rrAK');
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)a1 = 0;
  }
}
