/*
 * XREFs of ?UnregisterAnimateResource@CComposition@@QEAAJPEAUIAnimationResource@@@Z
 * Callers:
 *     ?UnregisterAnimateResource@CBaseAnimation@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 */

__int64 __fastcall CComposition::UnregisterAnimateResource(CComposition *this, struct IAnimationResource *a2)
{
  unsigned int v2; // ebx
  struct IAnimationResource *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v2 = 0;
  if ( !(unsigned int)DynArray<CChannelContext *,1>::Remove((__int64 *)this + 739, (__int64 *)&v4) )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x6F5u, 0LL);
  }
  return v2;
}
