/*
 * XREFs of ?HampHostSnapshotAppend@@YAJPEAU_HAM_HOST_SNAPSHOT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampAppTerminate@@YAJPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampPkgSuspend@@YAJPEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_CONTEXT@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HampPkgTerminate@@YAJPEAU_HAM_PACKAGE@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampSessionTerminate@@YAJPEAU_HAM_SESSION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampUserTerminate@@YAJPEAU_HAM_USER@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HamSrvTerminatePackageForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ??$RmpArrayGrow@U_HAM_TERMINATION_HOST_BLOCK@@@@YAJPEAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAKK@Z
 *     ?RmHamHostReference@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall HampHostSnapshotAppend(struct _HAM_HOST_SNAPSHOT *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // edi
  _QWORD *v7; // rbx
  __int64 v8; // rdi

  v4 = RmpArrayGrow<_HAM_TERMINATION_HOST_BLOCK>((void **)a1, (unsigned int *)a1 + 3, *((_DWORD *)a1 + 2) + 1);
  v5 = 0;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  else
  {
    *(_OWORD *)(*(_QWORD *)a1 + 16LL * (unsigned int)(*((_DWORD *)a1 + 2))++) = 0LL;
    v6 = *((_DWORD *)a1 + 2);
    v7 = *(_QWORD **)a1;
    v8 = 2LL * (unsigned int)(v6 - 1);
    RmpAcquireGlobalLock();
    v7[v8] = RmHamHostReference(a2);
    RmpReleaseGlobalLock();
    v7[v8 + 1] = *((_QWORD *)a2 + 101);
  }
  return v5;
}
