/*
 * XREFs of ?RemoveSecondaryWindowRepresentation@CWindowData@@QEAAXPEAVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ??1CSecondaryWindowRepresentation@@MEAA@XZ
 *     ?OnWindowDestroyed@CSecondaryWindowRepresentation@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     McTemplateU0pp_EtwEventWriteTransfer
 */

void __fastcall CWindowData::RemoveSecondaryWindowRepresentation(CWindowData *this, __m128i *a2)
{
  __m128i v3; // xmm6
  CWindowData *v5; // rsi
  struct CSecondaryWindowRepresentation *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = (struct CSecondaryWindowRepresentation *)a2;
  v3 = a2[4];
  v5 = (CWindowData *)a2[4].m128i_i64[0];
  if ( v5 != this )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0pp_EtwEventWriteTransfer(
        (__int64)this,
        &RemoveSecondaryWindowRepresentation_WR,
        a2,
        *((_QWORD *)this + 5));
    }
    DynArray<CStoryboard const *,0>::Remove((__int64 *)this + 62, (__int64 *)&v6);
  }
  CWindowData::RemoveSecondaryWindowRepresentation(
    (__int64)v5,
    (CSecondaryWindowRepresentation *)a2,
    _mm_cvtsi128_si32(_mm_srli_si128(v3, 8)),
    1);
}
