/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180574150
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18055A810 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18055B220 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x18055B3A0 (-_OnDragBegin@CISFBand@@MEAAXHK@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18055B710 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18056B220 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x18056C6B0 (-_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z.c)
 *     ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1805713F0 (-GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180574370 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805746E0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1805750D0 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x1805752DC (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x180575E00 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18035C524 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805740B0 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

const ITEMIDLIST *__fastcall CSFToolbar::_IDToPidl(CSFToolbar *this, unsigned int a2, int *a3)
{
  const ITEMIDLIST *v3; // rbx
  struct IBDATA *v4; // rax
  IBDATA *v5; // rdi
  const ITEMIDLIST **v6; // rcx

  v3 = 0LL;
  v4 = CSFToolbar::_IDToPibData(this, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = (const ITEMIDLIST **)*((_QWORD *)v4 + 3);
    if ( v6 )
      v3 = *v6;
    v3 = ILCloneFirst(v3);
    IBDATA::Release(v5);
  }
  return v3;
}
