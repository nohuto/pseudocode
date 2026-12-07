/*
 * XREFs of ?FlushAllDeferredClipping@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 * Callees:
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawingContext::FlushAllDeferredClipping(CDrawingContext *this, __int64 a2, __int64 a3)
{
  DWORD v3; // edi
  __int64 v4; // rbp
  __int64 v6; // rsi
  unsigned int v7; // r15d
  __int64 result; // rax
  __int64 v9; // r14
  char v10; // al
  CD2DLayer *v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // eax

  v3 = 0;
  v4 = *((_QWORD *)this + 93);
  v6 = -858993459 * (unsigned int)((__int64)(*((_QWORD *)this + 336) - *((_QWORD *)this + 335)) >> 3)
     - *(_DWORD *)(v4 - 176);
  v7 = 0;
  while ( 1 )
  {
    result = v3;
    if ( !*(_QWORD *)(v4 - 160) )
    {
      break;
    }
    v9 = *((_QWORD *)this + 335) + 40 * v6;
    v10 = 0;
    v11 = *(CD2DLayer **)(v9 + 24);
    if ( v11 )
    {
      v12 = CD2DLayer::ApplyState(v11, this, a3);
      v3 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x248u, 0LL);
        goto LABEL_13;
      }
      *(_QWORD *)(v9 + 24) = 0LL;
      v10 = 1;
      --*(_QWORD *)(v4 - 160);
    }
    if ( *(_BYTE *)(v9 + 36) )
    {
      if ( v10 )
      {
        v13 = CCpuClipAntialiasSinkContext::FlushDrawList(*(CCpuClipAntialiasSinkContext **)(v4 - 16), this, v7);
        v3 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x264u, 0LL);
          goto LABEL_13;
        }
      }
      ++v7;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  if ( (v3 & 0x80000000) != 0 )
  {
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x107Cu, 0LL);
    return v3;
  }
  if ( *((_BYTE *)this + 8066) )
  {
    *(_WORD *)((char *)this + 8065) = 1;
  }
  return result;
}
