/*
 * XREFs of ?TransformToDifferentScope@CCpuClippingData@@QEBA_NPEAV1@AEBVCMILMatrix@@1@Z
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 * Callees:
 *     ??$make_unique@VCMILMatrix@@$$V$0A@@std@@YA?AV?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@0@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?IsScopePreservingTransform@CCpuClippingData@@CA_NAEBVCMILMatrix@@@Z
 */

bool __fastcall CCpuClippingData::TransformToDifferentScope(
        CCpuClippingData *this,
        struct CCpuClippingData *a2,
        const struct CMILMatrix *a3,
        __m128 *a4)
{
  struct CMILMatrix *v4; // rbx
  struct CMILMatrix **v9; // rax
  void *v10; // rcx
  struct CMILMatrix *v11; // rax
  int v12; // eax
  bool v13; // di
  void *v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = (struct CMILMatrix *)*((_QWORD *)a2 + 5);
  if ( v4 )
  {
    *((_QWORD *)a2 + 5) = 0LL;
  }
  else
  {
    v9 = (struct CMILMatrix **)std::make_unique<CMILMatrix,,0>(&v15);
    v4 = *v9;
    *v9 = 0LL;
    if ( v15 )
    {
      operator delete(v15);
    }
  }
  if ( CCpuClippingData::CalcScopeTransformFromWorld(a3, a4, v4) && CCpuClippingData::IsScopePreservingTransform(v4) )
  {
    v10 = (void *)*((_QWORD *)a2 + 5);
    v11 = v4;
    v4 = 0LL;
    *((_QWORD *)a2 + 5) = v11;
    if ( v10 )
    {
      operator delete(v10);
    }
    *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
    v12 = *((_DWORD *)this + 9);
    *((_QWORD *)a2 + 6) = 0LL;
    *((_DWORD *)a2 + 9) = v12;
    *((_BYTE *)a2 + 64) = *((_BYTE *)this + 64);
    *(_WORD *)((char *)a2 + 65) = 0;
    *((_BYTE *)a2 + 67) = 0;
  }
  v13 = *((_QWORD *)a2 + 5) != 0LL;
  if ( v4 )
  {
    operator delete(v4);
  }
  return v13;
}
