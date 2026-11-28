/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18048E8DC
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F31C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F5FC (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F764 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18048F8BC (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18051288C (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805129DC (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18048E36C (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1804919C0 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall FinalizeMap(struct XMLPROP_ITEM *this, struct XMLPROP_ITEM **a2)
{
  unsigned int v4; // edx
  int updated; // edi
  struct _DPA *v6; // rax

  updated = UpdateNamespaceUriItem(this);
  if ( updated >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2, (signed __int64)this, 0LL) )
    {
      if ( this )
        XMLPROP_ITEM::`scalar deleting destructor'(this, v4);
    }
    else
    {
      EnterCriticalSection(&g_xpmcCleaner);
      v6 = qword_18074AD10;
      if ( qword_18074AD10 || (v6 = DPA_Create(15), (qword_18074AD10 = v6) != 0LL) )
        DPA_InsertPtr(v6, 0x7FFFFFFF, this);
      LeaveCriticalSection(&g_xpmcCleaner);
    }
  }
  return (unsigned int)updated;
}
