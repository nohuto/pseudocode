/*
 * XREFs of ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeBounds@CIconOverlayAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE590 (-ComputeBounds@CIconOverlayAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE5B0 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800EE7E4 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailAdorner::ComputeBounds(CThumbnailAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  CDropShadowAdorner *v5; // rcx
  __int64 (*v7)(void); // rax
  int v8; // eax
  unsigned int v9; // esi
  CIconOverlayAdorner *v10; // rcx
  __int64 (__fastcall *v11)(CIconOverlayAdorner *__hidden, struct tagRECT *, struct tagRECT *); // rax
  __int64 v12; // rcx

  v5 = (CDropShadowAdorner *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    v7 = *(__int64 (**)(void))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v7 == (char *)CDropShadowAdorner::ComputeBounds )
      v8 = CDropShadowAdorner::ComputeBounds(v5, a2, a3);
    else
      v8 = v7();
    v9 = v8;
    if ( v8 < 0 )
      return v9;
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v9 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  v10 = (CIconOverlayAdorner *)*((_QWORD *)this + 7);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(CIconOverlayAdorner *__hidden, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v10 + 24LL);
    if ( v11 == CIconOverlayAdorner::ComputeBounds )
      CIconOverlayAdorner::ComputeBounds(v10, a2, a3);
    else
      v11(v10, a2, a3);
  }
  v12 = *((_QWORD *)this + 8);
  if ( v12 )
    (*(void (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v12 + 24LL))(v12, a2, a3);
  return v9;
}
