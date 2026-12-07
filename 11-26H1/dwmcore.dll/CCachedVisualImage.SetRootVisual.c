/*
 * XREFs of ?SetRootVisual@CCachedVisualImage@@IEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?CreateForDCompSnapshot@CCachedVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@AEBUD2D_SIZE_U@@_NPEAPEAV1@@Z
 *     ?CreateForVisualBitmap@CCachedVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?MarkAllTargetsDirty@CCachedVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::SetRootVisual(CCachedVisualImage *this, struct CVisual *a2)
{
  unsigned __int32 v2; // edi
  __int64 v5; // rax
  signed __int32 v6; // eax

  v2 = 0;
  if ( !*((_BYTE *)this + 1584) )
  {
    (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 200LL))(this);
    v5 = *(_QWORD *)this;
    *((_QWORD *)this + 15) = a2;
    (*(void (__fastcall **)(CCachedVisualImage *))(v5 + 192))(this);
    v6 = (*(__int64 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 216LL))(this);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x255u, 0LL);
    }
    else
    {
      CCachedVisualImage::MarkAllTargetsDirty(this);
      (*(void (__fastcall **)(CCachedVisualImage *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
    }
  }
  return v2;
}
