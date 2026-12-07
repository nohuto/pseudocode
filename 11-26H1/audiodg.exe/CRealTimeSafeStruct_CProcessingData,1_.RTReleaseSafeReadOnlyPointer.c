/*
 * XREFs of ?RTReleaseSafeReadOnlyPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAXXZ
 * Callers:
 *     ?EndProcess@CAudioProcessor2@@UEAAXH@Z
 * Callees:
 *     <none>
 */

void __fastcall CRealTimeSafeStruct<CProcessingData,1>::RTReleaseSafeReadOnlyPointer(__int64 a1)
{
  volatile __int64 *v2; // rcx

  v2 = (volatile __int64 *)(a1 + 288);
  _InterlockedExchange64(v2, *(_QWORD *)(a1 + 296));
  *(_QWORD *)(a1 + 296) = 0LL;
  WakeByAddressAll((PVOID)v2);
}
