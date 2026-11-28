/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180382CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F624 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18021933C (ShouldAllowLibraryEditing.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180382BD0 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEmptyLibraryPage::LayoutInitialized(CEmptyLibraryPage *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  struct IUnknown *v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct IShellItem *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = CBarrierPage::LayoutInitialized(this);
  if ( v3 >= 0 )
  {
    v4 = (struct IUnknown *)*((_QWORD *)this - 1);
    v8 = 0LL;
    if ( (int)IUnknown_QueryCurrentItem(v4, v2, (void **)&v8) >= 0 )
    {
      if ( !(unsigned int)ShouldAllowLibraryEditing(v8) )
      {
        v5 = StrToID(L"AddFolderButton");
        Descendent = DirectUI::Element::FindDescendent((CEmptyLibraryPage *)((char *)this - 224), v5);
        if ( Descendent )
          DirectUI::Element::SetEnabled(Descendent, 0);
      }
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)v3;
}
