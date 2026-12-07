/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     DPA_Create
 *     DPA_InsertPtr
 */

__int64 __fastcall FinalizeMap(PCWSTR *this, struct XMLPROP_ITEM **a2)
{
  int updated; // edi
  struct _DPA *v5; // rax

  updated = UpdateNamespaceUriItem(this);
  if ( updated >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2, (signed __int64)this, 0LL) )
    {
      if ( this )
      {
        XMLPROP_ITEM::`scalar deleting destructor'((XMLPROP_ITEM *)this);
      }
    }
    else
    {
      EnterCriticalSection(&g_xpmcCleaner);
      v5 = qword_18074AD10;
      if ( qword_18074AD10 || (v5 = DPA_Create(15), (qword_18074AD10 = v5) != 0LL) )
      {
        DPA_InsertPtr(v5, 0x7FFFFFFF, this);
      }
      LeaveCriticalSection(&g_xpmcCleaner);
    }
  }
  return (unsigned int)updated;
}
