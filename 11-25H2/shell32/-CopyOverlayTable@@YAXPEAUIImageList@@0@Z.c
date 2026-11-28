/*
 * XREFs of ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1801B73B4
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18019E51C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CopyOverlayTable(struct IImageList *a1, struct IImageList *a2)
{
  int i; // ebx
  struct IImageListVtbl *lpVtbl; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 1; i <= 15; ++i )
  {
    lpVtbl = a1->lpVtbl;
    v6 = 0;
    if ( ((int (__fastcall *)(struct IImageList *, _QWORD, unsigned int *))lpVtbl->GetOverlayImage)(
           a1,
           (unsigned int)i,
           &v6) >= 0
      && v6 != -1 )
    {
      ((void (__fastcall *)(struct IImageList *, _QWORD, _QWORD))a2->lpVtbl->SetOverlayImage)(a2, v6, (unsigned int)i);
    }
  }
}
