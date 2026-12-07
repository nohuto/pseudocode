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

__int64 __fastcall DestroyMonitor(__int64 BugCheckParameter2, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 *i; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 result; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _DWORD *v28; // rax
  char *v29; // rcx
  signed __int32 v30[10]; // [rsp+0h] [rbp-28h] BYREF
  char v31; // [rsp+30h] [rbp+8h] BYREF

  v31 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker((int *)BugCheckParameter2, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v31, v4);
  RIMOnDestroyMonitor((struct tagMONITOR *)BugCheckParameter2, v5);
  v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 44480);
  if ( *(_QWORD *)(v8 + 112)
    && (v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 44480), *(_QWORD *)(v9 + 112) == BugCheckParameter2) )
  {
    v10 = *(_QWORD *)(BugCheckParameter2 + 56);
    UserSessionState = W32GetUserSessionState(v9, v8);
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorFirst<tagMONITOR>::operator=(
      (_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 112LL),
      v10);
  }
  else
  {
    i = *(__int64 **)(W32GetUserSessionState(v9, v8) + 44480);
    if ( i[14] )
    {
      for ( i = (__int64 *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(i, v12) + 44480) + 112LL) + 56LL);
            ;
            i = (__int64 *)(v14 + 56) )
      {
        v14 = *i;
        if ( !*i )
        {
          break;
        }
        if ( v14 == BugCheckParameter2 )
        {
          tagMONITOR::SharedMixedObjectPointerFieldpMonitorNext<tagMONITOR>::operator=(
            i,
            *(_QWORD *)(BugCheckParameter2 + 56));
          break;
        }
      }
    }
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(i, v12) + 44480);
  if ( BugCheckParameter2 == *(_QWORD *)(v16 + 104) )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 44480);
    v21 = *(_QWORD *)(v20 + 112);
    if ( !v21 )
    {
      v22 = W32GetUserSessionState(v20, v19);
      v20 = *(_QWORD *)(v22 + 58696);
      if ( v20 != BugCheckParameter2 )
      {
        v21 = *(_QWORD *)(v22 + 58696);
      }
    }
    v23 = W32GetUserSessionState(v20, v19);
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorPrimary<tagMONITOR>::operator=(
      (_QWORD *)(*(_QWORD *)(v23 + 44480) + 104LL),
      v21);
  }
  *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 40) + 16LL) = 0LL;
  *(_QWORD *)(BugCheckParameter2 + 56) = 0LL;
  _InterlockedOr(v30, 0);
  ApiSetEditionHandleMoveSizeDataOnDestroyMonitor(BugCheckParameter2, v15, v17, v18);
  result = HMMarkObjectDestroy((int *)BugCheckParameter2, v24);
  if ( (_DWORD)result )
  {
    v28 = *(_DWORD **)(BugCheckParameter2 + 128);
    if ( v28 )
    {
      --*v28;
      v29 = *(char **)(BugCheckParameter2 + 128);
      if ( !*(_DWORD *)v29 )
      {
        GreDeleteFastMutex(v29);
      }
      *(_QWORD *)(BugCheckParameter2 + 128) = 0LL;
    }
    result = HMFreeObject((unsigned int *)BugCheckParameter2, v26);
  }
  if ( v31 )
  {
    result = W32GetUserSessionState(v27, v26);
    *(_QWORD *)(result + 20952) = 0LL;
  }
  return result;
}
