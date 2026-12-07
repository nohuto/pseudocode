/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 * Callees:
 *     ??1CFSDropTargetHelper@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
