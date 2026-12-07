/*
 * XREFs of RtlpHpStackTraceHeapSerialize
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockShared
 *     RtlLockHeap
 *     RtlpHpStackTraceAllocFindMapping
 *     RtlpHpStackTraceHeapGetContext
 *     RtlpWalkHeapInternal
 *     RtlReleaseSRWLockShared
 *     RtlUnlockHeap
 */

__int64 __fastcall RtlpHpStackTraceHeapSerialize(_DWORD *HeapHandle, __int64 a2)
{
  NTSTATUS Context; // eax
  _RTL_SRWLOCK *v5; // rcx
  bool v6; // zf
  __int64 v7; // rcx
  int v8; // esi
  _RTL_SRWLOCK *v9; // rdi
  __int64 Mapping; // rax
  __int64 v11; // r8
  __int64 (__fastcall *v12)(__int128 *, __int64, __int64); // rax
  _RTL_SRWLOCK *v14; // [rsp+20h] [rbp-49h] BYREF
  __int128 v15; // [rsp+28h] [rbp-41h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h]
  __int128 v17; // [rsp+40h] [rbp-29h] BYREF
  __int128 v18; // [rsp+50h] [rbp-19h]
  __int128 v19; // [rsp+60h] [rbp-9h]
  _QWORD v20[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v21; // [rsp+80h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+1Fh]

  v14 = 0LL;
  HIDWORD(v20[0]) = 0;
  v15 = 0LL;
  v16 = 0LL;
  Context = RtlpHpStackTraceHeapGetContext((__int64)HeapHandle, 0, (PVOID *)&v14);
  v5 = v14;
  v20[0] = 524290LL;
  if ( Context < 0 )
  {
    v5 = 0LL;
  }
  v20[1] = HeapHandle;
  v6 = HeapHandle[4] == -571548178;
  v14 = v5;
  if ( v6 )
  {
    v22 = *((_QWORD *)HeapHandle + 16) << 12;
    v22 += *((_QWORD *)HeapHandle + 11) << 12;
    v21 = *((_QWORD *)HeapHandle + 17) << 12;
    v21 += *((_QWORD *)HeapHandle + 12) << 12;
  }
  else
  {
    v7 = *((_QWORD *)HeapHandle + 72) - *((_QWORD *)HeapHandle + 84);
    v22 = *((_QWORD *)HeapHandle + 71);
    v21 = v7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(a2 + 16))(v20, 32LL, *(_QWORD *)(a2 + 24));
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    RtlLockHeap(HeapHandle);
    v9 = v14;
    while ( (int)RtlpWalkHeapInternal((__int64)HeapHandle, (__int64)&v17, 1) >= 0 )
    {
      if ( (BYTE2(v18) & 1) != 0 )
      {
        v16 = *((_QWORD *)&v17 + 1);
        v15 = (unsigned __int64)v17;
        if ( v9 )
        {
          RtlAcquireSRWLockShared(v9 + 1);
          ++*(_DWORD *)&v9->0;
          Mapping = RtlpHpStackTraceAllocFindMapping((__int64)v9, v17);
          if ( Mapping )
          {
            *((_QWORD *)&v15 + 1) = *(_QWORD *)(Mapping + 16);
          }
          --*(_DWORD *)&v9->0;
          RtlReleaseSRWLockShared(v9 + 1);
        }
        v8 = (*(__int64 (__fastcall **)(__int128 *, __int64, _QWORD))(a2 + 16))(&v15, 24LL, *(_QWORD *)(a2 + 24));
        if ( v8 < 0 )
        {
          goto LABEL_18;
        }
      }
    }
    v11 = *(_QWORD *)(a2 + 24);
    v12 = *(__int64 (__fastcall **)(__int128 *, __int64, __int64))(a2 + 16);
    v15 = 0x1234CDEFuLL;
    v16 = 0xFFFFFFFFLL;
    v8 = v12(&v15, 24LL, v11);
    if ( v8 >= 0 )
    {
      v8 = 0;
    }
LABEL_18:
    RtlUnlockHeap(HeapHandle);
  }
  return (unsigned int)v8;
}
