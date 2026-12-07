/*
 * XREFs of ?MmMapViewOfSection@UmfdHostLifeTimeManager@@SAJPEAXPEAPEAX_K2PEAT_LARGE_INTEGER@@PEA_KW4_SECTION_INHERIT@@KK4@Z
 * Callers:
 *     UmfdHostLifeTimeManager_MmMapViewOfSection
 * Callees:
 *     <none>
 */

__int64 __fastcall UmfdHostLifeTimeManager::MmMapViewOfSection(
        __int64 a1,
        void **a2,
        __int64 a3,
        __int64 a4,
        union _LARGE_INTEGER *a5,
        unsigned __int64 *a6,
        enum _SECTION_INHERIT a7,
        unsigned int a8,
        unsigned int a9,
        unsigned __int64 *a10)
{
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // esi
  __int64 v22; // [rsp+38h] [rbp-30h]
  __int64 v23; // [rsp+40h] [rbp-28h]
  __int64 v24; // [rsp+48h] [rbp-20h]

  v14 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24256LL;
  GreAcquirePushLockShared(v14);
  if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v16, v15) + 96) + 24288LL) )
  {
    v19 = *(_QWORD *)(W32GetSessionState(v18, v17) + 96);
    LODWORD(v24) = a9;
    LODWORD(v23) = a8;
    LODWORD(v22) = a7;
    v20 = MmMapViewOfSection(a1, *(_QWORD *)(v19 + 24192), (__int64)a2, a3, a4, (__int64)a5, (__int64)a6, v22, v23, v24);
    *a10 = *(_QWORD *)(v19 + 24184);
    if ( v14 )
    {
      GreReleasePushLockShared(v14);
    }
    return v20;
  }
  else
  {
    if ( v14 )
    {
      GreReleasePushLockShared(v14);
    }
    return 3221225473LL;
  }
}
