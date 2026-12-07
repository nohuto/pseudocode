/*
 * XREFs of ?TransformToDifferentScope@CCpuClippingData@@QEBA_NPEAV1@AEBVCMILMatrix@@1@Z
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 * Callees:
 *     ??$make_unique@VCMILMatrix@@$$V$0A@@std@@YA?AV?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@0@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?IsScopePreservingTransform@CCpuClippingData@@CA_NAEBVCMILMatrix@@@Z
 *     ?reset@?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@std@@QEAAXPEAVCMILMatrix@@@Z
 */

bool __fastcall CCpuClippingData::TransformToDifferentScope(
        CCpuClippingData *this,
        struct CCpuClippingData *a2,
        const struct CMILMatrix *a3,
        const struct CMILMatrix *a4)
{
  void **v4; // rsi
  struct CMILMatrix *v6; // rbx
  struct CMILMatrix **v10; // rax
  struct CMILMatrix *v11; // rdx
  bool v12; // di
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = (void **)((char *)a2 + 40);
  v6 = (struct CMILMatrix *)*((_QWORD *)a2 + 5);
  if ( v6 )
  {
    *v4 = 0LL;
  }
  else
  {
    v10 = (struct CMILMatrix **)std::make_unique<CMILMatrix,,0>(&v14);
    v6 = *v10;
    *v10 = 0LL;
    if ( v14 )
    {
      operator delete(v14);
    }
  }
  if ( CCpuClippingData::CalcScopeTransformFromWorld(a3, a4, v6) && CCpuClippingData::IsScopePreservingTransform(v6) )
  {
    v11 = v6;
    v6 = 0LL;
    std::unique_ptr<CMILMatrix>::reset(v4, v11);
    *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
    *((_DWORD *)a2 + 9) = *((_DWORD *)this + 9);
    *((_QWORD *)a2 + 6) = 0LL;
    *((_BYTE *)a2 + 64) = *((_BYTE *)this + 64);
    *(_WORD *)((char *)a2 + 65) = 0;
    *((_BYTE *)a2 + 67) = 0;
  }
  v12 = *v4 != 0LL;
  if ( v6 )
  {
    operator delete(v6);
  }
  return v12;
}
