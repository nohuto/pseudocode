/*
 * XREFs of ?RTGrabSafeReadOnlyPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAPEAVCProcessingData@@XZ
 * Callers:
 *     ?BeginProcess@CAudioProcessor2@@UEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRealTimeSafeStruct<CProcessingData,1>::RTGrabSafeReadOnlyPointer(__int64 a1)
{
  __int64 result; // rax

  result = _InterlockedExchange64((volatile __int64 *)(a1 + 288), 0LL);
  *(_QWORD *)(a1 + 296) = result;
  if ( result )
  {
    return *(_QWORD *)(a1 + 312) ^ result;
  }
  return result;
}
