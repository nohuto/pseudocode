/*
 * XREFs of ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ?ReleaseResourcesWithoutNotify@ExternalResourceSet@ExecutionModel@@QEAAXXZ
 *     ?Revoke@ExternalResourceSet@ExecutionModel@@QEAAX_N@Z
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostRemoveFromRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpActivityHostZeroProcessNotification(char *P)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  HANDLE *v4; // rsi
  char *v5; // rcx

  v2 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 6) + 3544LL) + 88LL);
  v3 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = (HANDLE *)v3[4];
    (*((void (__fastcall **)(HANDLE *))*v4 + 1))(v4);
    v5 = (char *)v4[167];
    v3 = (_QWORD *)*v3;
    if ( P == v5 )
    {
      if ( v5 )
      {
        RmpObjectRelease(v5);
        v4[167] = 0LL;
      }
      if ( (*((unsigned __int8 (__fastcall **)(HANDLE *))*v4 + 7))(v4) )
      {
        ExecutionModel::ExternalResourceSet::ReleaseResourcesWithoutNotify(v4);
      }
      else
      {
        ExecutionModel::ExternalResourceSet::Revoke((ExecutionModel::ExternalResourceSet *)v4, 1);
      }
    }
    (*((void (__fastcall **)(HANDLE *))*v4 + 2))(v4);
  }
  *((_QWORD *)P + 171) = 0LL;
  *((_QWORD *)P + 172) = 0LL;
  *((_DWORD *)P + 346) = 0;
  RmpActivityHostResourceSetsChanged((struct _RM_ACTIVITY_HOST *)P);
  if ( *((_QWORD *)P + 160) && *((_QWORD *)P + 161) )
  {
    CempListEntryRemoveAndClear((_LIST_ENTRY *)P + 80);
    RmpObjectRelease(P);
  }
  if ( *((_QWORD *)P + 176) )
  {
    RmpActivityHostRemoveFromRemediationGroup(P, 1);
  }
  else
  {
    SetEvent(*(HANDLE *)(*((_QWORD *)P + 6) + 352LL));
  }
  RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)P);
}
