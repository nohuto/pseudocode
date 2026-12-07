/*
 * XREFs of ?UnqueuePTPMouseEvent@CPTPProcessor@@CA_NPEAUtagPTPMOUSEEVENT@@0PEA_N@Z
 * Callers:
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 * Callees:
 *     ?HandlePTPDeferredMouseInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall CPTPProcessor::UnqueuePTPMouseEvent(struct tagPTPMOUSEEVENT *a1, struct tagPTPMOUSEEVENT *a2, bool *a3)
{
  unsigned __int64 *v6; // rbx
  char v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rsi
  _BYTE *v13; // r12
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v22; // rcx
  __int64 v23; // r12
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // edi
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // edi
  __int64 v32; // rax
  __int64 v33; // rax
  _BYTE *v34; // [rsp+60h] [rbp+18h]

  v6 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 3336);
  W32AcquirePushLockExclusiveEx(v6, 0);
  v7 = 0;
  *a3 = 0;
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( *(_DWORD *)(UserSessionState + 3332) )
  {
    v13 = (_BYTE *)(W32GetUserSessionState(v11, v10) + 3328);
    v34 = v13;
    v14 = (*v13 - *(_BYTE *)(UserSessionState + 3332) + 1) & 0x3F;
    v17 = W32GetUserSessionState(v16, v15);
    v18 = 128LL;
    v19 = v17 + 152LL * v14 + 3352;
    *(_OWORD *)a1 = *(_OWORD *)v19;
    *((_OWORD *)a1 + 1) = *(_OWORD *)(v19 + 16);
    *((_OWORD *)a1 + 2) = *(_OWORD *)(v19 + 32);
    *((_OWORD *)a1 + 3) = *(_OWORD *)(v19 + 48);
    *((_OWORD *)a1 + 4) = *(_OWORD *)(v19 + 64);
    *((_OWORD *)a1 + 5) = *(_OWORD *)(v19 + 80);
    *((_OWORD *)a1 + 6) = *(_OWORD *)(v19 + 96);
    *((_OWORD *)a1 + 7) = *(_OWORD *)(v19 + 112);
    *((_OWORD *)a1 + 8) = *(_OWORD *)(v19 + 128);
    *((_QWORD *)a1 + 18) = *(_QWORD *)(v19 + 144);
    if ( (*((_WORD *)a1 + 6) & 0xF3FF) != 0 )
    {
      v22 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v23 = (v22 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      v24 = W32GetUserSessionState(v22, v23);
      W32GetUserSessionState(v26, v25);
      v27 = v23 - *(_QWORD *)(v24 + 3344);
      if ( v27 < 0x32 )
      {
        v28 = 50 - v27;
        v29 = W32GetUserSessionState(v18, v17);
        CHidInput::HandlePTPDeferredMouseInputTimer(*(CHidInput **)(v29 + 17896), v30, v28);
LABEL_6:
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6, 0);
        return v7;
      }
      *(_QWORD *)(v24 + 3344) = v23;
      v13 = v34;
    }
    v20 = *(_DWORD *)(UserSessionState + 3332) - 1;
    *(_DWORD *)(UserSessionState + 3332) = v20;
    if ( v20 )
    {
      v31 = ((unsigned __int8)*(_DWORD *)v13 - (_BYTE)v20 + 1) & 0x3F;
      v32 = W32GetUserSessionState(v18, v17);
      *a3 = 1;
      v33 = v32 + 3352 + 152LL * v31;
      *(_OWORD *)a2 = *(_OWORD *)v33;
      *((_OWORD *)a2 + 1) = *(_OWORD *)(v33 + 16);
      *((_OWORD *)a2 + 2) = *(_OWORD *)(v33 + 32);
      *((_OWORD *)a2 + 3) = *(_OWORD *)(v33 + 48);
      *((_OWORD *)a2 + 4) = *(_OWORD *)(v33 + 64);
      *((_OWORD *)a2 + 5) = *(_OWORD *)(v33 + 80);
      *((_OWORD *)a2 + 6) = *(_OWORD *)(v33 + 96);
      *((_OWORD *)a2 + 7) = *(_OWORD *)(v33 + 112);
      *((_OWORD *)a2 + 8) = *(_OWORD *)(v33 + 128);
      *((_QWORD *)a2 + 18) = *(_QWORD *)(v33 + 144);
    }
    v7 = 1;
    goto LABEL_6;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6, 0);
  return 0;
}
