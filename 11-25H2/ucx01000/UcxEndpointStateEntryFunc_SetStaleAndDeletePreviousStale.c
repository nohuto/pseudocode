/*
 * XREFs of UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1400104F0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bp
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  _QWORD *v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // r8
  KIRQL v9; // al
  __int64 **v10; // r8
  KIRQL v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // edi
  _QWORD *v23; // rdx
  __int64 v24; // rcx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0;
  if ( *(_BYTE *)(v1 + 417) )
  {
    v4 = (KSPIN_LOCK *)(v1 + 128);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v6 = (_QWORD *)(a1 + 272);
    v7 = *(_QWORD *)(a1 + 272);
    if ( *(_QWORD *)(v7 + 8) != a1 + 272 )
      goto LABEL_21;
    v8 = *(_QWORD **)(a1 + 280);
    if ( (_QWORD *)*v8 != v6 )
      goto LABEL_21;
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)(a1 + 280) = 0LL;
    *v6 = 0LL;
    KeReleaseSpinLock(v4, v5);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v10 = (__int64 **)(*(_QWORD *)(a1 + 72) + 96LL);
  v11 = v9;
  v12 = **v10;
  v13 = (__int64)(*v10 - 24);
  while ( 1 )
  {
    v14 = v12 - 192;
    v15 = v13 + 192;
    if ( v10 == (__int64 **)(v13 + 192) )
      goto LABEL_12;
    if ( *(_BYTE *)(v13 + 758) == *(_BYTE *)(a1 + 758) )
      break;
    v13 = v14;
    v12 = *(_QWORD *)(v14 + 192);
  }
  v16 = *(_QWORD *)v15;
  v2 = 1;
  if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
    goto LABEL_21;
  v17 = *(_QWORD **)(v13 + 200);
  if ( *v17 != v15 )
    goto LABEL_21;
  *v17 = v16;
  *(_QWORD *)(v16 + 8) = v17;
  *(_QWORD *)(v13 + 200) = 0LL;
  *(_QWORD *)v15 = 0LL;
LABEL_12:
  --*(_DWORD *)(*(_QWORD *)(a1 + 64) + 500LL);
  v18 = (_QWORD *)(a1 + 192);
  v19 = *(_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(v19 + 8) != a1 + 192 )
    goto LABEL_21;
  v20 = *(_QWORD **)(a1 + 200);
  if ( (_QWORD *)*v20 != v18 )
    goto LABEL_21;
  *v20 = v19;
  *(_QWORD *)(v19 + 8) = v20;
  v21 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( *(_BYTE *)(v21 + 418) )
  {
    v22 = -337444494;
    goto LABEL_18;
  }
  v23 = *(_QWORD **)(v21 + 104);
  v24 = v21 + 96;
  if ( *v23 != v24 )
LABEL_21:
    __fastfail(3u);
  *v18 = v24;
  v22 = -337444670;
  *(_QWORD *)(a1 + 200) = v23;
  *v23 = v18;
  *(_QWORD *)(v24 + 8) = v18;
LABEL_18:
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL), v11);
  if ( v2 )
    StateMachineEngine_EventAdd((_QWORD *)(v13 + 288), 0xEBE30061);
  return v22;
}
