/*
 * XREFs of ?SetRootVisual@CCachedVisualImage@@IEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?EnsureCachedVisualImage@CVisualBitmap@@AEAAJXZ
 *     ?SetForDCompSnapshot@CCachedVisualImage@@IEAAJPEAVCVisual@@AEBUD2D_SIZE_U@@_N@Z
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
  signed __int32 v7; // eax

  v2 = 0;
  if ( !*((_BYTE *)this + 2016) )
  {
    (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 192LL))(this);
    v5 = *(_QWORD *)this;
    *((_QWORD *)this + 17) = a2;
    v6 = (*(__int64 (__fastcall **)(CCachedVisualImage *))(v5 + 184))(this);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x40Au, 0LL);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)this + 224LL))(this);
      v2 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x40Cu, 0LL);
      }
      else
      {
        CCachedVisualImage::MarkAllTargetsDirty(this);
        (*(void (__fastcall **)(CCachedVisualImage *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
      }
    }
  }
  return v2;
}
