/*
 * XREFs of ??1?$unique_any@Ufind_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x180196A94
 * Callers:
 *     _UtilGetMarkerFileData_::_1_::dtor$1 @ 0x18035D140 (_UtilGetMarkerFileData_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall tlx::unique_any<tlx::find_handle_traits>::~unique_any<tlx::find_handle_traits>(HANDLE *a1)
{
  BOOL result; // eax

  if ( *a1 != (HANDLE)-1LL )
    return FindClose(*a1);
  return result;
}
