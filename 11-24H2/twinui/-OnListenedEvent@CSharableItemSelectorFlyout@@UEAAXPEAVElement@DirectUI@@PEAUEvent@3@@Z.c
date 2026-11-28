/*
 * XREFs of ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18030F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18013617C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ @ 0x18030F4C0 (-Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ.c)
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x180373208 (-DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSharableItemSelectorFlyout::OnListenedEvent(
        CSharableItemSelectorFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  struct DirectUI::IClassInfo *v5; // rbx
  struct DirectUI::Element *v6; // rcx
  __int64 (__fastcall *v7)(char *); // [rsp+40h] [rbp+18h] BYREF

  v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v7) )
  {
    v5 = SharableItemTile::s_pClassInfo;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)*a3 + 280LL))(*a3) == v5 )
    {
      CSharableItemSelectorFlyout::Dismiss((CSharableItemSelectorFlyout *)((char *)this - 16));
      v6 = *a3;
      LODWORD(v7) = 0;
      if ( (int)DUI_GetElementIndex(v6, (unsigned int *)&v7) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 24LL))(
          *((_QWORD *)this + 4),
          (unsigned int)v7);
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
