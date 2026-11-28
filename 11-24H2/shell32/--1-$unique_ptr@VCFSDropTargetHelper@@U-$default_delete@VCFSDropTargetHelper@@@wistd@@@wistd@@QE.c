/*
 * XREFs of ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x180231428
 * Callers:
 *     _CFSDropTarget::Drop_::_1_::dtor$4 @ 0x1805F1627 (_CFSDropTarget--Drop_--_1_--dtor$4.c)
 * Callees:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180212800 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 */

CFSDropTargetHelper *__fastcall wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>(
        CFSDropTargetHelper **a1)
{
  CFSDropTargetHelper *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CFSDropTargetHelper::`scalar deleting destructor'(result);
  return result;
}
