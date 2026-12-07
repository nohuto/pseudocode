/*
 * XREFs of FreePerSessionWin32kCall
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?UnloadApiSetHost@@YAXPEAU_Win32kApiSet@@@Z
 */

__int64 __fastcall FreePerSessionWin32kCall(__int64 *a1)
{
  __int64 v1; // rdi
  int v2; // esi
  _QWORD *i; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(gSessionApiSetHostRefCountLock, 0);
    v2 = 0;
    for ( i = (_QWORD *)(v1 + 8); *i; i += 3 )
    {
      UnloadApiSetHost((struct _Win32kApiSet *)(v1 + 24LL * v2++));
    }
    ExReleasePushLockExclusiveEx(gSessionApiSetHostRefCountLock, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
