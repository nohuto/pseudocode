/*
 * XREFs of ?PopLight@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?Pop@CDrawingContext@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CLightStack@@QEAAJXZ
 */

__int64 __fastcall CDrawingContext::PopLight(CDrawingContext *this)
{
  int v1; // eax
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v1 = *((_DWORD *)this + 68);
  if ( v1 )
  {
    *((_DWORD *)this + 68) = v1 - 1;
  }
  v2 = CLightStack::Pop((CDrawingContext *)((char *)this + 424));
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x1950u, 0LL);
  }
  return v3;
}
