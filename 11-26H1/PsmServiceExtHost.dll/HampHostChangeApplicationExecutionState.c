/*
 * XREFs of ?HampHostChangeApplicationExecutionState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_APPLICATION_EXECUTION_STATE@@K@Z
 * Callers:
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 */

void __fastcall HampHostChangeApplicationExecutionState(__int64 a1, int a2, char a3)
{
  __int64 v3; // r9
  _RTL_SRWLOCK *v6; // rbx
  char v7; // bp
  _RTL_SRWLOCK *v8; // r8
  _DWORD *v9; // r9
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rbx
  char v13; // al
  int v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = 616LL;
  if ( a1 )
  {
    v3 = a1 + 560;
  }
  if ( *(_DWORD *)v3 == 2 )
  {
    if ( !*(_BYTE *)(a1 + 592) && (a3 & 1) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 1056);
      HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)v12);
      v13 = *(_BYTE *)(v12 + 184);
      *(_BYTE *)(v12 + 185) |= 0x10u;
      *(_BYTE *)(v12 + 184) = v13 ^ (v13 ^ (16 * a2)) & 0x70;
      HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v12);
      HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v12);
    }
    v6 = *(_RTL_SRWLOCK **)(a1 + 792);
    v7 = *(_BYTE *)(a1 + 592);
    HampAppAcquireLockExclusive(v6);
    v8 = v6 + 77;
    v9 = (_DWORD *)&v6[77].Ptr + 1;
    if ( v7 )
    {
      v10 = LODWORD(v8->Ptr) >> 25;
    }
    else
    {
      v10 = *v9 >> 5;
    }
    v11 = v10 & 7;
    if ( v11 == a2 || v11 == 4 && a2 )
    {
      goto LABEL_12;
    }
    switch ( a2 )
    {
      case 0:
        break;
      case 1:
      case 2:
        if ( v11 == 3 )
        {
LABEL_12:
          HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v6);
          return;
        }
        break;
      case 3:
        break;
      default:
        goto LABEL_12;
    }
    if ( v7 )
    {
      LODWORD(v8->Ptr) ^= (LODWORD(v8->Ptr) ^ (a2 << 25)) & 0xE000000;
    }
    else
    {
      v14 = *v9 ^ (*v9 ^ (32 * a2)) & 0xE0;
      HampAppCommitStateSummary((struct _HAM_APPLICATION *)v6, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v14);
    }
    goto LABEL_12;
  }
}
