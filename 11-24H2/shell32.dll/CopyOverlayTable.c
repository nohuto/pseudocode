/*
 * XREFs of ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
