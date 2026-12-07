/*
 * XREFs of ?Pop@COcclusionContext@@UEAAJXZ
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClip@COcclusionContext@@AEAAXXZ
 */

__int64 __fastcall COcclusionContext::Pop(COcclusionContext *this)
{
  int v1; // eax
  unsigned int v2; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax

  v1 = *((_DWORD *)this + 418);
  v2 = 0;
  if ( v1 )
  {
    *((_DWORD *)this + 418) = v1 - 1;
    return v2;
  }
  v4 = *((_DWORD *)this + 430);
  if ( !v4 )
  {
    v2 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x4C8u, 0LL);
    goto LABEL_11;
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 214) + 4LL * (unsigned int)(v4 - 1)) )
  {
LABEL_11:
    COcclusionContext::PopClip(this);
    return v2;
  }
  v5 = *((_DWORD *)this + 430);
  if ( v5 )
  {
    *((_DWORD *)this + 430) = v5 - 1;
  }
  v6 = *((_DWORD *)this + 10);
  if ( v6 )
  {
    *((_DWORD *)this + 10) = v6 - 1;
  }
  return v2;
}
