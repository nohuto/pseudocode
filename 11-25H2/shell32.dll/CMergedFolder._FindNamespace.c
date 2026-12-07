/*
 * XREFs of ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     DPA_GetPtr
 */

__int64 __fastcall CMergedFolder::_FindNamespace(
        CMergedFolder *this,
        int a2,
        int a3,
        __int64 a4,
        struct CMergedFldrNamespace **a5)
{
  int i; // edi
  struct _DPA *v9; // rcx
  struct CMergedFldrNamespace *Ptr; // rax

  *a5 = 0LL;
  for ( i = 0; ; ++i )
  {
    v9 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( !v9 )
    {
      break;
    }
    Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v9, i);
    if ( !Ptr )
    {
      break;
    }
    if ( (a3 & a2) == (a2 & *((_DWORD *)Ptr + 8))
      && (((unsigned __int8)a3 & (unsigned __int8)a2 & 2) == 0 || !*((_DWORD *)Ptr + 9)) )
    {
      *a5 = Ptr;
      return *a5 == 0LL ? 0x80004005 : 0;
    }
  }
  return *a5 == 0LL ? 0x80004005 : 0;
}
