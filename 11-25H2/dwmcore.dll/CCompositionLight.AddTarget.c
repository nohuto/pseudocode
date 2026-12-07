/*
 * XREFs of ?AddTarget@CCompositionLight@@QEAAJPEAVCVisual@@W4LightBehavior@@_N@Z
 * Callers:
 *     ?AddSharedLights@CVisual@@AEAAJAEAV?$vector@ULightEntry@CVisual@@V?$allocator@ULightEntry@CVisual@@@std@@@std@@W4LightBehavior@@PEBVCResourceTable@@PEBII@Z
 *     ?AddTargets@CCompositionLight@@AEAAJPEAVCResourceTable@@IPEBXIW4LightBehavior@@@Z
 * Callees:
 *     ?AddLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositionLight::AddTarget(__int64 a1, unsigned __int64 *a2, int a3, char a4)
{
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // r11
  __int64 v11; // r8
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v15; // eax
  DWORD v16; // r9d
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 *v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = a2;
  v8 = a1 + (a3 != 0 ? 128LL : 88LL);
  v9 = 0;
  v10 = *(_QWORD *)v8;
  v11 = *(unsigned int *)(v8 + 24);
  while ( v9 < (unsigned int)v11 )
  {
    if ( a2 == *(unsigned __int64 **)(v10 + 8LL * v9) )
    {
      return 0LL;
    }
    ++v9;
  }
  v12 = v11 + 1;
  if ( (int)v11 + 1 < (unsigned int)v11 )
  {
    v13 = -2147024362;
    v15 = 181;
    v16 = -2147024362;
    goto LABEL_14;
  }
  if ( v12 > *(_DWORD *)(v8 + 20) )
  {
    v13 = DynArrayImpl<0>::AddMultipleAndSet(v8, 8u, 1, &v19);
    v16 = v13;
    if ( v13 >= 0 )
    {
      goto LABEL_8;
    }
    v15 = 192;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v15, 0LL);
    v17 = 359LL;
    goto LABEL_15;
  }
  *(_QWORD *)(v10 + 8 * v11) = a2;
  *(_DWORD *)(v8 + 24) = v12;
LABEL_8:
  v13 = CVisual::AddLight(v19, a1, a3, a4);
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  v17 = 360LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionlight.cpp",
    (const char *)(unsigned int)v13);
  return (unsigned int)v13;
}
