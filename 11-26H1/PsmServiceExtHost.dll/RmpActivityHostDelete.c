/*
 * XREFs of ?RmpActivityHostDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpActivityHostCleanupCommonState@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostRemoveFromRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpActivityHostRemoveFromTables@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPolicyResizeScratchBuffers@@YAJPEAU_RM_POLICY_WORK_BUFFER@@KK@Z
 *     ?RmpPsmAppFamilyTableTryRemoveActivityHost@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpActivityHostDelete(unsigned __int64 P)
{
  char *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  _RTL_BITMAP *v6; // rdx

  if ( *(_QWORD *)(P + 1408) )
  {
    RmpActivityHostRemoveFromRemediationGroup((char *)P, 1);
  }
  v2 = (char *)(P + 56);
  if ( *(_QWORD *)(P + 856) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)((P & -(__int64)(v2 != 0LL)) + 0x30) + 40LL) + 176LL))();
    *(_QWORD *)(P + 856) = 0LL;
  }
  v3 = (_QWORD *)(P + 1056);
  v4 = *(_QWORD *)(P + 1056);
  if ( v4 )
  {
    v5 = P & -(__int64)(v2 != 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 40LL) + 192LL))(v4, 0LL);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 40LL) + 176LL))(*v3);
    *v3 = 0LL;
  }
  RmpActivityHostRemoveFromTables((struct _RM_ACTIVITY_HOST *)P);
  RmpPsmAppFamilyTableTryRemoveActivityHost((struct _RM_ACTIVITY_HOST *)P);
  RmpActivityHostCleanupCommonState((struct _RM_ACTIVITY_HOST *)P);
  v6 = *(_RTL_BITMAP **)(P + 48);
  RmpPolicyResizeScratchBuffers(v6 + 27, --v6[30].SizeOfBitMap, 0);
  RmpObjectRelease((char *)P);
}
