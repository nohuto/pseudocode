/*
 * XREFs of DestroyMonitor
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     CleanupGDI
 * Callees:
 *     ??4?$SharedMixedObjectPointerFieldpMonitorFirst@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ??4?$SharedMixedObjectPointerFieldpMonitorNext@UtagMONITOR@@@tagMONITOR@@QEAAPEAU1@PEAU1@@Z
 *     ??4?$SharedMixedObjectPointerFieldpMonitorPrimary@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     ApiSetEditionHandleMoveSizeDataOnDestroyMonitor
 *     GreDeleteFastMutex
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     RIMOnDestroyMonitor
 */

__int64 __fastcall DestroyMonitor(char *a1)
{
  struct _HANDLEENTRY *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  char **i; // rcx
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  char *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 result; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  _DWORD *v28; // rax
  char *v29; // rcx
  signed __int32 v30[10]; // [rsp+0h] [rbp-28h] BYREF
  char v31; // [rsp+30h] [rbp+8h] BYREF

  v31 = 0;
  v2 = (struct _HANDLEENTRY *)HMPheFromObjectWorker((int *)a1);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v31, v2);
  RIMOnDestroyMonitor((struct tagMONITOR *)a1, v3);
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 44480);
  if ( *(_QWORD *)(v6 + 112) && (v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 44480), *(char **)(v7 + 112) == a1) )
  {
    v8 = *((_QWORD *)a1 + 7);
    UserSessionState = W32GetUserSessionState(v7, v6);
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorFirst<tagMONITOR>::operator=(
      (_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 112LL),
      v8);
  }
  else
  {
    i = *(char ***)(W32GetUserSessionState(v7, v6) + 44480);
    if ( i[14] )
    {
      for ( i = (char **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(i, v10) + 44480) + 112LL) + 56LL);
            ;
            i = (char **)(v12 + 56) )
      {
        v12 = *i;
        if ( !*i )
        {
          break;
        }
        if ( v12 == a1 )
        {
          tagMONITOR::SharedMixedObjectPointerFieldpMonitorNext<tagMONITOR>::operator=(i, *((_QWORD *)a1 + 7));
          break;
        }
      }
    }
  }
  v14 = *(_QWORD *)(W32GetUserSessionState(i, v10) + 44480);
  if ( a1 == *(char **)(v14 + 104) )
  {
    v18 = *(char **)(W32GetUserSessionState(v14, v13) + 44480);
    v19 = *((_QWORD *)v18 + 14);
    if ( !v19 )
    {
      v20 = W32GetUserSessionState(v18, v17);
      v18 = *(char **)(v20 + 58696);
      if ( v18 != a1 )
      {
        v19 = *(_QWORD *)(v20 + 58696);
      }
    }
    v21 = W32GetUserSessionState(v18, v17);
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorPrimary<tagMONITOR>::operator=(
      (_QWORD *)(*(_QWORD *)(v21 + 44480) + 104LL),
      v19);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = 0LL;
  *((_QWORD *)a1 + 7) = 0LL;
  _InterlockedOr(v30, 0);
  ApiSetEditionHandleMoveSizeDataOnDestroyMonitor((__int64)a1, v13, v15, v16);
  result = HMMarkObjectDestroy((int *)a1, v22, v23);
  if ( (_DWORD)result )
  {
    v28 = (_DWORD *)*((_QWORD *)a1 + 16);
    if ( v28 )
    {
      --*v28;
      v29 = (char *)*((_QWORD *)a1 + 16);
      if ( !*(_DWORD *)v29 )
      {
        GreDeleteFastMutex(v29);
      }
      *((_QWORD *)a1 + 16) = 0LL;
    }
    result = HMFreeObject((unsigned int *)a1, v25, v27);
  }
  if ( v31 )
  {
    result = W32GetUserSessionState(v26, v25);
    *(_QWORD *)(result + 20952) = 0LL;
  }
  return result;
}
