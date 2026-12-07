/*
 * XREFs of ?Create@CRedirectedVisualContent@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?ProcessSetRedirectedVisual@CRedirectVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL@@@Z
 * Callees:
 *     ??0CRedirectedVisualContent@@IEAA@PEAVCVisual@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRedirectedVisualContent::Create(struct CVisual *a1, struct CRedirectedVisualContent **a2)
{
  CRedirectedVisualContent *v4; // rax
  CRedirectedVisualContent *v5; // rax
  struct CRedirectedVisualContent *v6; // rbx
  signed __int32 v7; // eax
  unsigned int v8; // edi

  *a2 = 0LL;
  v4 = (CRedirectedVisualContent *)DefaultHeap::AllocClear(0x70uLL);
  if ( v4 && (v5 = CRedirectedVisualContent::CRedirectedVisualContent(v4, a1), (v6 = v5) != 0LL) )
  {
    (*(void (__fastcall **)(CRedirectedVisualContent *))(*(_QWORD *)v5 + 8LL))(v5);
    v7 = (*(__int64 (__fastcall **)(struct CRedirectedVisualContent *))(*(_QWORD *)v6 + 56LL))(v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x16u, 0LL);
      (*(void (__fastcall **)(struct CRedirectedVisualContent *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x14u, 0LL);
  }
  return v8;
}
