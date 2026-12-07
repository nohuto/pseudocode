/*
 * XREFs of ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CCanvasVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CCanvasVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCanvasVisual::Create(CBaseObject ***a1)
{
  CCanvasVisual *v2; // rax
  CCanvasVisual *v3; // rax
  CBaseObject **v4; // rbx
  __int64 (__fastcall *v5)(CBaseObject **); // rax
  int v6; // eax
  DWORD v7; // edi

  if ( !a1 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x13u, 0LL);
    return v7;
  }
  v2 = (CCanvasVisual *)DefaultHeap::AllocClear(0xF0uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_10;
  }
  v3 = CCanvasVisual::CCanvasVisual(v2);
  v4 = (CBaseObject **)v3;
  if ( !v3 )
  {
LABEL_10:
    v7 = -2147024882;
    goto LABEL_11;
  }
  v5 = *(__int64 (__fastcall **)(CBaseObject **))(*(_QWORD *)v3 + 8LL);
  if ( v5 == CCanvasVisual::Initialize )
  {
    v6 = CCanvasVisual::Initialize(v4);
  }
  else
  {
    v6 = v5(v4);
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a1 = v4;
    return 0;
  }
LABEL_11:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x13u, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release((CBaseObject *)v4);
  }
  return v7;
}
