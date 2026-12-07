/*
 * XREFs of ?Draw@CInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?GetD2DInk@CInk@@QEAAJPEAVCD3DDevice@@PEAPEAUID2D1Ink@@PEAPEAUID2D1InkStyle@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInk::Draw(
        CInk *this,
        struct CD3DDevice **a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  signed __int32 D2DInk; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  struct ID2D1InkStyle *v10; // [rsp+30h] [rbp-18h] BYREF
  struct ID2D1Ink *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  D2DInk = CInk::GetD2DInk(this, a2[5], &v11, &v10);
  v7 = D2DInk;
  if ( D2DInk < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DInk, 0xFEu, 0LL);
  }
  else
  {
    v8 = (*((__int64 (__fastcall **)(char *, struct ID2D1Ink *, char *, struct ID2D1InkStyle *))a2[2] + 7))(
           (char *)a2 + 16,
           v11,
           (char *)this + 128,
           v10);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x100u, 0LL);
    }
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v11);
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v10);
  return v7;
}
