/*
 * XREFs of ?PerformQueuedRenderSnapshots@CComposition@@QEAAJXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CComposition::PerformQueuedRenderSnapshots(CComposition *this)
{
  int v1; // esi
  int v2; // ebx
  char *v4; // r15
  __int64 v5; // r14
  __int64 v6; // rbp
  signed __int32 v7; // eax
  int v8; // edi

  v1 = *((_DWORD *)this + 1494);
  v2 = 0;
  if ( v1 )
  {
    v4 = (char *)this + 5952;
    v5 = 0LL;
    v6 = *((unsigned int *)this + 1494);
    do
    {
      v7 = CCachedVisualImage::Snapshot(*(CCachedVisualImage **)(v5 + *(_QWORD *)v4));
      v8 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x7CFu, 0LL);
      }
      if ( !v2 || v2 >= 0 && v8 < 0 )
      {
        v2 = v8;
      }
      v5 += 8LL;
      --v6;
    }
    while ( v6 );
    *((_DWORD *)v4 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v4, 8u);
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &RenderCVISnapshots, v2, v1);
    }
  }
  return (unsigned int)v2;
}
