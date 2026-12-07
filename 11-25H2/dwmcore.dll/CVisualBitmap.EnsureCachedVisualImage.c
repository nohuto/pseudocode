/*
 * XREFs of ?EnsureCachedVisualImage@CVisualBitmap@@AEAAJXZ
 * Callers:
 *     ?CanUseCVI@CVisualBitmap@@AEAA_NPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@_N@Z
 *     ??2CCachedVisualImage@@KAPEAX_K@Z
 *     ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetRootVisual@CCachedVisualImage@@IEAAJPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualBitmap::EnsureCachedVisualImage(struct CComposition **this)
{
  unsigned __int32 v1; // edi
  CCachedVisualImage *v2; // rbx
  CCachedVisualImage *v4; // rax
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v1 = 0;
  v2 = 0LL;
  if ( !this[12] )
  {
    v4 = (CCachedVisualImage *)CCachedVisualImage::operator new();
    if ( v4 )
    {
      v2 = CCachedVisualImage::CCachedVisualImage(v4, this[3]);
    }
    (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = (*(__int64 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v2 + 56LL))(v2);
    v1 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1Bu, 0LL);
    }
    else
    {
      *((_DWORD *)v2 + 37) = 0;
      *((_DWORD *)v2 + 38) = 0;
      *((_DWORD *)v2 + 39) = 0;
      *((_BYTE *)v2 + 2018) = 1;
      CCachedVisualImage::ChoosePixelFormat(v2);
      (*(void (__fastcall **)(CCachedVisualImage *, _QWORD, _QWORD))(*(_QWORD *)v2 + 80LL))(v2, 0LL, 0LL);
      v6 = CCachedVisualImage::SetRootVisual(v2, this[9]);
      v1 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x1Fu, 0LL);
      }
      else
      {
        this[12] = v2;
        v2 = 0LL;
      }
    }
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v2);
  return v1;
}
