/*
 * XREFs of ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?DrvCleanupGraphicsDeviceList@@YAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GreCleanupRemoteAdapterContext@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall MultiUserDrvCleanupGraphicsDeviceList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  char *v13; // rcx
  char *v14; // rcx

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  DrvCleanupGraphicsDeviceList(*(char **)(v4 + 1192), v5, v6, v7);
  v8 = *(char **)(v4 + 1184);
  *(_QWORD *)(v4 + 1192) = 0LL;
  DrvCleanupGraphicsDeviceList(v8, v9, v10, v11);
  *(_QWORD *)(v4 + 1184) = 0LL;
  *(_QWORD *)(v4 + 1096) = 0LL;
  v12 = v4 + 2856;
  v13 = *(char **)(v12 + 40);
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
    *(_QWORD *)(v12 + 40) = 0LL;
  }
  v14 = *(char **)(v12 + 56);
  if ( v14 )
  {
    GreDeleteFastMutex(v14);
    *(_QWORD *)(v12 + 56) = 0LL;
  }
  GreCleanupRemoteAdapterContext((struct tagREMOTE_CONTEXT *)v12);
}
