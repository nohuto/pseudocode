/*
 * XREFs of ??_ENavPaneShowNetworkFolderOption@@UEAAPEAXI@Z @ 0x18034D870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1NavPaneShowThisPCFolderOption@@UEAA@XZ @ 0x18034D774 (--1NavPaneShowThisPCFolderOption@@UEAA@XZ.c)
 */

NavPaneShowNetworkFolderOption *__fastcall NavPaneShowNetworkFolderOption::`vector deleting destructor'(
        NavPaneShowNetworkFolderOption *this,
        char a2)
{
  NavPaneShowThisPCFolderOption::~NavPaneShowThisPCFolderOption(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
