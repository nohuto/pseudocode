/*
 * XREFs of ??_EBannerAccProvider@@UEAAPEAXI@Z @ 0x18059B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x18059B014 (--1-$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAA@.c)
 */

BannerAccProvider *__fastcall BannerAccProvider::`vector deleting destructor'(BannerAccProvider *this, char a2)
{
  BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::~BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
