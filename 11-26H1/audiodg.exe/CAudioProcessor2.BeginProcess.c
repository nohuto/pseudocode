/*
 * XREFs of ?BeginProcess@CAudioProcessor2@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RTGrabSafeReadOnlyPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAPEAVCProcessingData@@XZ
 */

void __fastcall CAudioProcessor2::BeginProcess(CAudioProcessor2 *this)
{
  __int64 v1; // rax
  __int64 OnlyPointer; // rax
  __int64 v3; // rdx

  v1 = _InterlockedExchange64((volatile __int64 *)this + 119, 0LL);
  *((_QWORD *)this + 120) = v1;
  if ( v1 )
  {
    v1 ^= *((_QWORD *)this + 122);
  }
  *((_QWORD *)this + 132) = v1;
  OnlyPointer = CRealTimeSafeStruct<CProcessingData,1>::RTGrabSafeReadOnlyPointer((__int64)this + 384);
  *(_QWORD *)(v3 + 1048) = OnlyPointer;
}
