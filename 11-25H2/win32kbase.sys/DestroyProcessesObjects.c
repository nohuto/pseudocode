/*
 * XREFs of ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?FlushCaptionCacheForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall
 *     FixupGlobalCursor
 *     GreGetObjectOwner
 *     HMChangeOwnerPheProcessWorker
 *     StopFade
 */

void __fastcall DestroyProcessesObjects(struct tagPROCESSINFO *a1)
{
  __int64 UserGdiSessionState; // rax
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 UserSessionState; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rcx
  void *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rax
  int (*v28)(void); // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdi
  void (__fastcall *v33)(__int64); // rax
  unsigned int CurrentProcessId; // ebx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9

  UserGdiSessionState = W32GetUserGdiSessionState(a1);
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(UserGdiSessionState + 40);
  UserSessionState = W32GetUserSessionState(v6, v5);
  if ( *(_QWORD *)(UserSessionState + 44192) )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)(UserSessionState + 44184), 1LL, v35, v36) == (CurrentProcessId & 0xFFFFFFFC) )
    {
      StopFade(v37, v7, v38, v39);
    }
  }
  FlushCaptionCacheForProcess(a1, v7);
  v11 = W32GetUserSessionState(v10, v9);
  v12 = *(_QWORD *)(v11 + 21072);
  v15 = v12 + 32LL * *(unsigned int *)(W32GetUserSessionState(v14, v13) + 21000);
  v18 = W32GetUserSessionState(v17, v16);
  v20 = *(_QWORD *)(v11 + 21072);
  v21 = *(_QWORD *)(v18 + 21016);
  while ( v20 <= v15 )
  {
    v22 = *(unsigned __int8 *)(v20 + 24);
    if ( (_BYTE)v22 )
    {
      v23 = &unk_140254D0C;
      if ( (*((_BYTE *)&unk_140254D0C + 24 * v22) & 2) != 0 && *(struct tagPROCESSINFO **)(v21 + 8) == a1 )
      {
        if ( v3 == v4 && (_BYTE)v22 == 3 )
        {
          FixupGlobalCursor(*(_QWORD *)v21, (__int64)a1);
        }
        if ( (*(_BYTE *)(v20 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v20, (__int64)v23, v19);
        }
        if ( *(_BYTE *)(v20 + 24) && *(_QWORD *)(W32GetUserSessionState(v22, v23) + 19840) )
        {
          if ( *(_BYTE *)(v20 + 24) == 3 )
          {
            v28 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v19, v26) + 48) + 3064LL);
            if ( v28 && v28() >= 0 )
            {
              v32 = *(_QWORD *)v21;
              v33 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v30, v29, v19, v31) + 48)
                                                   + 3072LL);
              if ( v33 )
              {
                v33(v32);
              }
            }
          }
          else
          {
            v27 = W32GetUserSessionState(v25, v24);
            HMChangeOwnerPheProcessWorker(v20, *(_QWORD *)(v27 + 19840));
          }
        }
      }
    }
    v20 += 32LL;
    v21 += 40LL;
  }
}
