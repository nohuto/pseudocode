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
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 UserSessionState; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rcx
  void *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r8
  int (*v33)(void); // rax
  __int64 v34; // rdi
  void (__fastcall *v35)(__int64); // rax
  unsigned int CurrentProcessId; // ebx

  UserGdiSessionState = W32GetUserGdiSessionState();
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(UserGdiSessionState + 40);
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  if ( *(_QWORD *)(UserSessionState + 44192) )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    if ( (unsigned int)GreGetObjectOwner(*(_QWORD *)(UserSessionState + 44184), 1) == (CurrentProcessId & 0xFFFFFFFC) )
    {
      StopFade();
    }
  }
  FlushCaptionCacheForProcess(a1, v8, v10);
  v14 = W32GetUserSessionState(v12, v11, v13);
  v15 = *(_QWORD *)(v14 + 21072);
  v19 = v15 + 32LL * *(unsigned int *)(W32GetUserSessionState(v17, v16, v18) + 21000);
  v23 = W32GetUserSessionState(v21, v20, v22);
  v25 = *(_QWORD *)(v14 + 21072);
  v26 = *(_QWORD *)(v23 + 21016);
  while ( v25 <= v19 )
  {
    v27 = *(unsigned __int8 *)(v25 + 24);
    if ( (_BYTE)v27 )
    {
      v28 = &unk_14025300C;
      if ( (*((_BYTE *)&unk_14025300C + 24 * v27) & 2) != 0 && *(struct tagPROCESSINFO **)(v26 + 8) == a1 )
      {
        if ( v3 == v4 && (_BYTE)v27 == 3 )
        {
          FixupGlobalCursor(*(_QWORD *)v26, (__int64)a1);
        }
        if ( (*(_BYTE *)(v25 + 25) & 1) == 0 )
        {
          HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v25, (__int64)v28, v24);
        }
        if ( *(_BYTE *)(v25 + 24) && *(_QWORD *)(W32GetUserSessionState(v27, v28, v24) + 19840) )
        {
          if ( *(_BYTE *)(v25 + 24) == 3 )
          {
            v33 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3064LL);
            if ( v33 && v33() >= 0 )
            {
              v34 = *(_QWORD *)v26;
              v35 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3072LL);
              if ( v35 )
              {
                v35(v34);
              }
            }
          }
          else
          {
            v31 = W32GetUserSessionState(v30, v29, v24);
            HMChangeOwnerPheProcessWorker(v25, *(_QWORD *)(v31 + 19840), v32);
          }
        }
      }
    }
    v25 += 32LL;
    v26 += 40LL;
  }
}
