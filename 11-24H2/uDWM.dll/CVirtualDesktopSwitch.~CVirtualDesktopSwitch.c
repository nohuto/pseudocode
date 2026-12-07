/*
 * XREFs of ??1CVirtualDesktopSwitch@@UEAA@XZ
 * Callers:
 *     ??_ECVirtualDesktopSwitch@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CStoryboard@@UEAA@XZ
 */

void __fastcall CVirtualDesktopSwitch::~CVirtualDesktopSwitch(void **this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 20);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 16);
  CStoryboard::~CStoryboard((CStoryboard *)this);
}
