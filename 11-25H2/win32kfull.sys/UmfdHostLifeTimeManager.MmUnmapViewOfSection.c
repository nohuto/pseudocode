/*
 * XREFs of ?MmUnmapViewOfSection@UmfdHostLifeTimeManager@@SAJPEAX_K@Z
 * Callers:
 *     UmfdHostLifeTimeManager_MmUnmapViewOfSection
 * Callees:
 *     <none>
 */

__int64 __fastcall UmfdHostLifeTimeManager::MmUnmapViewOfSection(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // edi

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24256LL;
  GreAcquirePushLockShared(v4);
  v7 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
  if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 24288LL) && a2 == *(_QWORD *)(v7 + 24184) )
  {
    v10 = MmUnmapViewOfSection(*(_QWORD *)(v7 + 24192), a1);
    if ( v4 )
    {
      GreReleasePushLockShared(v4);
    }
    return v10;
  }
  else
  {
    if ( v4 )
    {
      GreReleasePushLockShared(v4);
    }
    return 3221225473LL;
  }
}
