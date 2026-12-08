/*
 * XREFs of ?SetClipMargins@CAtlasedRectsVisual@@QEAAJPEBU_MARGINS@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??9@YA_NAEBU_MARGINS@@0@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAtlasedRectsVisual::SetClipMargins(CAtlasedRectsVisual *this, const struct _MARGINS *a2)
{
  unsigned int v2; // edi
  struct _MARGINS *v5; // rdx
  struct _MARGINS *v6; // rdx
  void *v8; // rcx
  __int64 v9; // rax
  struct _MARGINS *v10; // rax

  v2 = 0;
  if ( a2 )
  {
    v5 = (struct _MARGINS *)*((_QWORD *)this + 29);
    if ( !v5 )
    {
      goto LABEL_10;
    }
    if ( !operator!=((struct _MARGINS *)a2, v5) )
    {
      return v2;
    }
    if ( !v6 )
    {
LABEL_10:
      v10 = (struct _MARGINS *)DefaultHeap::Alloc(0x10uLL);
      *((_QWORD *)this + 29) = v10;
      v6 = v10;
      if ( !v10 )
      {
        v2 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xE6u, 0LL);
        return v2;
      }
    }
    *v6 = *a2;
    (*(void (__fastcall **)(CAtlasedRectsVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 0x2000LL);
    return v2;
  }
  v8 = (void *)*((_QWORD *)this + 29);
  if ( v8 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v8, 0LL);
    v9 = *(_QWORD *)this;
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(CAtlasedRectsVisual *, __int64))(v9 + 24))(this, 0x2000LL);
  }
  return v2;
}
