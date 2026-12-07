/*
 * XREFs of ?GetPrimitiveBlend@CGenericInk@@QEBAJPEAW4D2D1_PRIMITIVE_BLEND@@@Z
 * Callers:
 *     ?ComputeBackgroundBlendInfo@CGenericInk@@UEBAXPEA_N0@Z
 * Callees:
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGenericInk::GetPrimitiveBlend(CGenericInk *this, enum D2D1_PRIMITIVE_BLEND *a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  struct CD2DGenericInk *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = CDeviceResourceTable<CD2DGenericInk,CGenericInk>::FindOrCreateResourceNoRef(
         (CGenericInk *)((char *)this + 152),
         0LL,
         &v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x21Du, 0LL);
  }
  else
  {
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 9) + 24LL))(*((_QWORD *)v6 + 9));
  }
  return v4;
}
