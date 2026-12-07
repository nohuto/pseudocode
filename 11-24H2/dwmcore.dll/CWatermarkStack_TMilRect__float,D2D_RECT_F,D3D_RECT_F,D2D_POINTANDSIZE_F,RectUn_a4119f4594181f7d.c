/*
 * XREFs of ?Optimize@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@QEAAXXZ
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

void __fastcall CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Optimize(
        __int64 a1)
{
  int v1; // edi
  int v3; // edi
  __int64 v4; // rsi
  void *v5; // rbp
  DWORD v6; // r9d

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 10 )
  {
    v4 = 64LL;
    if ( *(_DWORD *)(a1 + 20) > 0x40u )
    {
      v4 = *(unsigned int *)(a1 + 20);
    }
    v3 = 0;
    if ( (unsigned __int64)(3 * v4) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
      goto LABEL_8;
    }
    if ( (unsigned int)(3 * v4) <= *(_DWORD *)(a1 + 12) )
    {
      if ( (_DWORD)v4 && 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v4 > 0x10 )
      {
        v5 = MIDL_user_allocate(16LL * (unsigned int)v4);
        if ( v5 )
        {
          operator delete(*(void **)a1);
          *(_QWORD *)a1 = v5;
          *(_DWORD *)(a1 + 12) = v4;
          goto LABEL_8;
        }
        v6 = -2147024882;
      }
      else
      {
        v6 = -2147024809;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x11Eu, 0LL);
    }
LABEL_8:
    *(_DWORD *)(a1 + 20) = 0;
    goto LABEL_3;
  }
  v3 = v1 + 1;
LABEL_3:
  *(_DWORD *)(a1 + 16) = v3;
}
