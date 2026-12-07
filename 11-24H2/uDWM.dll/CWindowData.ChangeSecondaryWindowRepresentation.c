/*
 * XREFs of ?ChangeSecondaryWindowRepresentation@CWindowData@@QEAAJPEAVCSecondaryWindowRepresentation@@PEAVCWindowRepresentation@@@Z
 * Callers:
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?AddSecondaryWindowRepresentation@CWindowData@@AEAAJPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 */

__int64 __fastcall CWindowData::ChangeSecondaryWindowRepresentation(
        CWindowData *this,
        __m128i *a2,
        struct CWindowRepresentation *a3)
{
  CWindowData *v4; // rcx
  __m128i v6; // xmm6
  char v7; // bl
  CWindowData *v8; // rbp
  bool v9; // si
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  char v13; // r9

  v4 = *(CWindowData **)a3;
  v6 = a2[4];
  v7 = 1;
  v8 = (CWindowData *)a2[4].m128i_i64[0];
  v9 = *(_QWORD *)a3 != (_QWORD)v8;
  if ( *(_QWORD *)a3 )
  {
    v13 = *(CWindowData **)a3 != v8 && v4 != this;
    CWindowData::RemoveSecondaryWindowRepresentation(
      (__int64)v4,
      (CSecondaryWindowRepresentation *)a2,
      *((_DWORD *)a3 + 2),
      v13);
  }
  if ( !v9 || v8 == this )
  {
    v7 = 0;
  }
  v10 = CWindowData::AddSecondaryWindowRepresentation(
          (__int64)v8,
          (CSecondaryWindowRepresentation *)a2,
          _mm_cvtsi128_si32(_mm_srli_si128(v6, 8)),
          v7);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x3E4u, 0LL);
  }
  return v11;
}
