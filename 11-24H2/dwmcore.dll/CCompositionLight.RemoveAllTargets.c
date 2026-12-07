/*
 * XREFs of ?RemoveAllTargets@CCompositionLight@@AEAAJW4LightBehavior@@@Z
 * Callers:
 *     ??1CCompositionLight@@MEAA@XZ
 *     ?ProcessClearExclusions@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_CLEAREXCLUSIONS@@@Z
 *     ?ProcessClearTargets@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_CLEARTARGETS@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

__int64 __fastcall CCompositionLight::RemoveAllTargets(__int64 a1, int a2)
{
  unsigned __int32 v2; // esi
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int v7; // ebp
  signed __int32 v8; // eax

  v2 = 0;
  v5 = a1 + (a2 != 0 ? 128LL : 88LL);
  v6 = 0LL;
  v7 = *(_DWORD *)(v5 + 24);
  while ( (unsigned int)v6 < v7 )
  {
    v8 = CVisual::RemoveLight(*(unsigned __int64 **)(*(_QWORD *)v5 + 8 * v6), a1, a2);
    v2 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x18Cu, 0LL);
      return v2;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  *(_DWORD *)(v5 + 24) = 0;
  DynArrayImpl<0>::ShrinkToSize(v5, 8u);
  return v2;
}
