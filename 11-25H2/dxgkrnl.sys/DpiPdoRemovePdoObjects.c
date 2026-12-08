/*
 * XREFs of DpiPdoRemovePdoObjects
 * Callers:
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiPdoDestroyPendingPdoObjects
 *     DpiPdoRemovePdo
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiPdoRemovePdoObjects(__int64 a1, char a2, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v3; // rbx
  _ERESOURCE *v7; // r15
  int v8; // eax
  __int64 v9; // r8
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // rax

  v3 = *(_QWORD *)(a1 + 64);
  KeEnterCriticalRegion();
  v7 = (_ERESOURCE *)(v3 + 3440);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 3440), 1u);
  v8 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
  v10 = (_QWORD *)(v3 + 3600);
  v11 = *(_QWORD **)(v3 + 3600);
  v12 = v8 >= 0;
  while ( v11 != v10 )
  {
    v13 = (__int64)(v11 - 4);
    v11 = (_QWORD *)*v11;
    v14 = *(_QWORD *)(v13 + 48);
    if ( v14 )
    {
      if ( a2 )
      {
        *(_BYTE *)(*(_QWORD *)(v14 + 64) + 509LL) = 0;
      }
      DpiPdoRemovePdo(a1, v13, v12, 0LL, a3);
    }
  }
  if ( a2 )
  {
    DpiPdoDestroyPendingPdoObjects((PDEVICE_OBJECT)a1);
  }
  if ( v12 )
  {
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v9);
  }
  ExReleaseResourceLite(v7);
  KeLeaveCriticalRegion();
  return 0LL;
}
