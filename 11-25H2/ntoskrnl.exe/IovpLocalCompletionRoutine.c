/*
 * XREFs of IovpLocalCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IovpCompleteRequest2
 *     IovpCompleteRequest3
 *     IovpCompleteRequest5
 *     KeAcquireSpinLockRaiseToDpc
 *     MdlInvariantPostDriverCompletion
 *     VfIoCompletionCheckState
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViErrorReport1
 *     ViIoCallbackSnapState
 */

__int64 __fastcall IovpLocalCompletionRoutine(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v4; // rbx
  char v7; // r12
  char v8; // r14
  char v9; // al
  __int64 v10; // rdx
  unsigned int v11; // ebp
  unsigned int *v13; // r14
  __int64 (__fastcall *v14)(__int64, unsigned __int64, __int64, __int64, __int64); // r12
  __int64 v15; // rbp
  _QWORD *v16; // r14
  __int64 v17; // rbx
  char v18; // al
  __int64 v19; // r14
  _BYTE *v20; // r13
  char v21; // [rsp+68h] [rbp+10h]
  char v22; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)a3;
  *(_BYTE *)(v4 + 1) = *(_BYTE *)(a3 + 33);
  *(_BYTE *)(v4 + 2) = *(_BYTE *)(a3 + 34);
  *(_BYTE *)(v4 + 3) = *(_BYTE *)(a3 + 35) | *(_BYTE *)(v4 + 3) & 2;
  *(_QWORD *)(v4 + 8) = *(_QWORD *)(a3 + 40);
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(v4 + 24) = *(_QWORD *)(a3 + 56);
  *(_QWORD *)(v4 + 32) = *(_QWORD *)(a3 + 64);
  *(_QWORD *)(v4 + 48) = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(v4 + 56) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(v4 + 64) = *(_QWORD *)(a3 + 8);
  v7 = *(_BYTE *)(a2 + 67);
  v8 = *(_BYTE *)(a2 + 66) + 1;
  v21 = v8;
  v22 = v7;
  IovpCompleteRequest2(a2, *(__int64 ***)(a3 + 16));
  if ( *(_BYTE *)v4 != 22 )
  {
    v9 = *(_BYTE *)(v4 + 3) & 2;
    *(_WORD *)(v4 + 1) = 0;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_BYTE *)(v4 + 3) = v9 | 0x10;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
  }
  v10 = *(_QWORD *)(v4 + 56);
  if ( v10 )
  {
    IovpCompleteRequest3(a2, v10, *(_QWORD *)(a3 + 16));
    if ( (MmVerifierData & 0x10) != 0 && ViIoCallbacksInitialized )
    {
      v13 = ViIoCallbackSnapState();
    }
    else
    {
      v13 = 0LL;
    }
    v14 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64, __int64))(v4 + 56);
    v15 = *(_QWORD *)(v4 + 64);
    if ( (unsigned int)VfPendingMoreProcessingRequired(a1, a2, v4, (__int64)v14, v15) )
    {
      v11 = -1073741802;
      v14 = VfPendingMoreProcessingRequired;
    }
    else
    {
      v11 = guard_dispatch_icall_no_overrides(a1, a2, v15);
    }
    if ( v13 )
    {
      VfIoCompletionCheckState(v13, (ULONG_PTR)v14);
    }
    v16 = *(_QWORD **)(a3 + 16);
    if ( *v16 )
    {
      v19 = v16[1];
      *(_BYTE *)(v19 + 16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 8));
      if ( v11 != -1073741802 )
      {
        v20 = *(_BYTE **)(a2 + 184);
        if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66)
          && (unsigned __int8)(*v20 - 3) <= 1u
          && *(_QWORD *)(a2 + 8)
          && (MmVerifierData & 0x6000) != 0 )
        {
          MdlInvariantPostDriverCompletion(v19, a2);
        }
        if ( *(_QWORD *)(v19 + 216) && *(int *)(v19 + 56) >= 0 && (v20[3] & 1) == 0 )
        {
          ViErrorReport1(552, v14, (const void *)a2);
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        }
      }
      VfIrpDatabaseEntryReleaseLock((_QWORD *)v19);
    }
    v7 = v22;
    v8 = v21;
  }
  else
  {
    if ( *(_BYTE *)(a2 + 65) && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    }
    v11 = (unsigned int)VfPendingMoreProcessingRequired(a1, a2, v4, 0LL, *(_QWORD *)(v4 + 64)) != 0 ? 0xC0000016 : 0;
  }
  IovpCompleteRequest5(*(_QWORD *)(a3 + 16));
  if ( v11 != -1073741802 && v7 != v8 )
  {
    v17 = v4 + 72;
    *(_QWORD *)a3 = v17;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(v17 + 64);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)v17;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)(v17 + 16);
    *(_OWORD *)(a3 + 64) = *(_OWORD *)(v17 + 32);
    *(_OWORD *)(a3 + 80) = *(_OWORD *)(v17 + 48);
    *(_QWORD *)(a3 + 96) = *(_QWORD *)(v17 + 64);
    v18 = *(_BYTE *)(v17 + 3);
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( (v18 & 0x40) != 0 )
      {
        goto LABEL_42;
      }
    }
    else if ( v18 < 0 )
    {
      goto LABEL_42;
    }
    if ( !*(_BYTE *)(a2 + 68) || (v18 & 0x20) == 0 )
    {
      *(_QWORD *)(a3 + 24) = 0LL;
      *(_BYTE *)(v17 + 3) |= 0xE0u;
LABEL_22:
      *(_QWORD *)(v17 + 64) = a3;
      *(_QWORD *)(v17 + 56) = IovpLocalCompletionRoutine;
      return v11;
    }
LABEL_42:
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v17 + 56);
    goto LABEL_22;
  }
  return v11;
}
