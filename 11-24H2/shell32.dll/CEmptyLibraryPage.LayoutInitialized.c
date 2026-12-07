/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldAllowLibraryEditing
 */

__int64 __fastcall CEmptyLibraryPage::LayoutInitialized(CEmptyLibraryPage *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  struct IUnknown *v4; // rcx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  struct IShellItem *v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = CBarrierPage::LayoutInitialized(this);
  if ( v3 >= 0 )
  {
    v4 = (struct IUnknown *)*((_QWORD *)this - 1);
    v8 = 0LL;
    if ( (int)IUnknown_QueryCurrentItem(v4, v2, (void **)&v8) >= 0 )
    {
      if ( !ShouldAllowLibraryEditing(v8) )
      {
        v5 = StrToID((__int64)L"AddFolderButton");
        Descendent = DirectUI::Element::FindDescendent((__int64)this - 224, v5);
        if ( Descendent )
        {
          DirectUI::Element::SetEnabled(Descendent, 0LL);
        }
      }
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)v3;
}
