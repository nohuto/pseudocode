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
  _QWORD *v15; // r14
  __int64 v16; // rbx
  char v17; // al
  __int64 v18; // r14
  _BYTE *v19; // r13
  char v20; // [rsp+68h] [rbp+10h]
  char v21; // [rsp+70h] [rbp+18h]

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
  v20 = v8;
  v21 = v7;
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
    if ( (unsigned int)VfPendingMoreProcessingRequired(a1, a2, v4, (__int64)v14, *(_QWORD *)(v4 + 64)) )
    {
      v11 = -1073741802;
      v14 = VfPendingMoreProcessingRequired;
    }
    else
    {
      v11 = guard_dispatch_icall_no_overrides(a1);
    }
    if ( v13 )
    {
      VfIoCompletionCheckState(v13, (ULONG_PTR)v14);
    }
    v15 = *(_QWORD **)(a3 + 16);
    if ( *v15 )
    {
      v18 = v15[1];
      *(_BYTE *)(v18 + 16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 8));
      if ( v11 != -1073741802 )
      {
        v19 = *(_BYTE **)(a2 + 184);
        if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66)
          && (unsigned __int8)(*v19 - 3) <= 1u
          && *(_QWORD *)(a2 + 8)
          && (MmVerifierData & 0x6000) != 0 )
        {
          MdlInvariantPostDriverCompletion(v18, a2);
        }
        if ( *(_QWORD *)(v18 + 216) && *(int *)(v18 + 56) >= 0 && (v19[3] & 1) == 0 )
        {
          ViErrorReport1(552, v14, (const void *)a2);
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        }
      }
      VfIrpDatabaseEntryReleaseLock(v18);
    }
    v7 = v21;
    v8 = v20;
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
    v16 = v4 + 72;
    *(_QWORD *)a3 = v16;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(v16 + 64);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)v16;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(a3 + 64) = *(_OWORD *)(v16 + 32);
    *(_OWORD *)(a3 + 80) = *(_OWORD *)(v16 + 48);
    *(_QWORD *)(a3 + 96) = *(_QWORD *)(v16 + 64);
    v17 = *(_BYTE *)(v16 + 3);
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( (v17 & 0x40) != 0 )
      {
        goto LABEL_42;
      }
    }
    else if ( v17 < 0 )
    {
      goto LABEL_42;
    }
    if ( !*(_BYTE *)(a2 + 68) || (v17 & 0x20) == 0 )
    {
      *(_QWORD *)(a3 + 24) = 0LL;
      *(_BYTE *)(v16 + 3) |= 0xE0u;
LABEL_22:
      *(_QWORD *)(v16 + 64) = a3;
      *(_QWORD *)(v16 + 56) = IovpLocalCompletionRoutine;
      return v11;
    }
LABEL_42:
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v16 + 56);
    goto LABEL_22;
  }
  return v11;
}
