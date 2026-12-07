/*
 * XREFs of ?CreateDirectInkFactory@CD2DGenericInk@@SAJPEAUID2D1DeviceContext@@PEAPEAUIDCompositionDirectInkFactoryPartner@@@Z
 * Callers:
 *     ?LazyInitDirectInkFactory@CD2DContext@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetLPCreateDCompositionDirectInkFactoryPartner
 */

__int64 __fastcall CD2DGenericInk::CreateDirectInkFactory(
        struct ID2D1DeviceContext *a1,
        struct IDCompositionDirectInkFactoryPartner **a2)
{
  signed __int32 LPCreateDCompositionDirectInkFactoryPartner; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax
  FARPROC v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  LPCreateDCompositionDirectInkFactoryPartner = GetLPCreateDCompositionDirectInkFactoryPartner(&v8);
  v5 = LPCreateDCompositionDirectInkFactoryPartner;
  if ( LPCreateDCompositionDirectInkFactoryPartner < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LPCreateDCompositionDirectInkFactoryPartner, 0x36u, 0LL);
  }
  else
  {
    v6 = v8(a1, a2);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x37u, 0LL);
    }
  }
  return v5;
}
