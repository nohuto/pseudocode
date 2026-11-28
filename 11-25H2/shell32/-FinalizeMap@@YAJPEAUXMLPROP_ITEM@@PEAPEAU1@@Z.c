/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049A04C
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049AA8C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049AD6C (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049AED4 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049B02C (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180522E4C (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180522F9C (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x180499ADC (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x18049D130 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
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
      v6 = qword_180766218;
      if ( qword_180766218 || (v6 = DPA_Create(15), (qword_180766218 = v6) != 0LL) )
        DPA_InsertPtr(v6, 0x7FFFFFFF, this);
      LeaveCriticalSection(&g_xpmcCleaner);
    }
  }
  return (unsigned int)updated;
}
