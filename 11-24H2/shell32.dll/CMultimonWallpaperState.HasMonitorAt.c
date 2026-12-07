/*
 * XREFs of ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z
 * Callers:
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 * Callees:
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::HasMonitorAt(HDPA *this, int a2)
{
  char v2; // bl
  _QWORD *Ptr; // rax

  v2 = 0;
  Ptr = DPA_GetPtr(*this, a2);
  if ( Ptr )
  {
    return Ptr[341] != 0LL;
  }
  return v2;
}
