/*
 * XREFs of ?Initialize@CLivePreview@@MEAAJXZ
 * Callers:
 *     ?Create@CLivePreview@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CLivePreviewTimeline@@QEAA@XZ
 *     ?_EnsureResources@CLivePreview@@AEAAJXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::Initialize(CBaseObject **this)
{
  signed __int32 v2; // eax
  unsigned int v3; // ebx
  CLivePreviewTimeline *v4; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v2 = CContainerVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 77;
    goto LABEL_9;
  }
  v4 = (CLivePreviewTimeline *)DefaultHeap::AllocClear(0x88uLL);
  if ( v4 )
  {
    v4 = CLivePreviewTimeline::CLivePreviewTimeline(v4);
  }
  this[49] = v4;
  if ( v4 )
  {
    v2 = CLivePreview::_EnsureResources((CLivePreview *)this);
    v3 = v2;
    if ( v2 >= 0 )
    {
      return v3;
    }
    v6 = 82;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v6, 0LL);
    return v3;
  }
  v3 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x50u, 0LL);
  return v3;
}
