/*
 * XREFs of ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?GetProperty@CCompositionAmbientLight@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CCompositionDistantLight@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CCompositionPointLight@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CLineGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CRadialGradientBrush@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CSurfaceBrush@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CViewBox@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CVisualSurface@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

void __fastcall CResource::GetPropertyImpl(
        CResource *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        struct CExpressionValue *a3)
{
  int v3; // eax
  __int64 v4; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)a2 + 1);
  v4 = *((_QWORD *)a2 + 1);
  if ( v3 == 35 )
  {
    *((_DWORD *)a3 + 18) = 35;
    *(_QWORD *)a3 = *(_QWORD *)((char *)this + v4);
  }
  else
  {
    switch ( v3 )
    {
      case 17:
        *(_BYTE *)a3 = *((_BYTE *)this + v4);
        *((_DWORD *)a3 + 18) = 17;
        break;
      case 18:
        *(_DWORD *)a3 = *(_DWORD *)((char *)this + v4);
        *((_DWORD *)a3 + 18) = 18;
        break;
      case 42:
        *((_DWORD *)a3 + 18) = 42;
        *(_DWORD *)a3 = *(_DWORD *)((char *)this + v4);
        break;
      case 52:
        *((_DWORD *)a3 + 18) = 52;
        *(_QWORD *)a3 = *(_QWORD *)((char *)this + v4);
        *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v4 + 8);
        break;
      case 69:
        *((_DWORD *)a3 + 18) = 69;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v4);
        break;
      case 70:
        *((_DWORD *)a3 + 18) = 70;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v4);
        break;
      case 71:
        *((_DWORD *)a3 + 18) = 71;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v4);
        break;
      case 104:
        *((_DWORD *)a3 + 18) = 104;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v4);
        *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)this + v4 + 16);
        break;
      case 265:
        *((_DWORD *)a3 + 18) = 265;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v4);
        *((_OWORD *)a3 + 1) = *(_OWORD *)((char *)this + v4 + 16);
        *((_OWORD *)a3 + 2) = *(_OWORD *)((char *)this + v4 + 32);
        *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)this + v4 + 48);
        break;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
}
