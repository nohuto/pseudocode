/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetPinnedItemForAppID@CPinnedList@@W7EAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     __security_check_cookie
 *     DSA_DestroyCallback
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::GetPinnedItemForAppID(
        CPinnedList *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int v5; // ebx
  const ITEMIDLIST **PinEntryFromAppId; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  HDSA hdsa[2]; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  *(_OWORD *)hdsa = 0LL;
  v5 = CPinList::Load(hdsa, (CPinnedList *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    PinEntryFromAppId = CPinList::FindPinEntryFromAppId(hdsa, a2, 0, 0LL);
    if ( PinEntryFromAppId )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PinEntryFromAppId);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  SafeRelease<IViewSettings>((IUnknown *)&hdsa[1]);
  if ( hdsa[0] )
  {
    DSA_DestroyCallback(hdsa[0], (PFNDAENUMCALLBACK)PINENTRY::DestroyCallback, 0LL);
  }
  return (unsigned int)v5;
}
