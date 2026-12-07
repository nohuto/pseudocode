/*
 * XREFs of RtlpHpReAllocateHeapSlow
 * Callers:
 *     RtlpHpReAllocateHeap
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpCallInterceptRoutine
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpExtrasGet
 *     RtlpHpLargeReAlloc
 *     RtlpHpReallocComputeSizes
 *     RtlpHpSegReAlloc
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpLogHeapReallocateEvent
 */

__int64 __fastcall RtlpHpReAllocateHeapSlow(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v4; // r12d
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v17; // rax
  int v18; // edi
  int v19; // edx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rax
  int v22; // edx
  __int128 v23; // [rsp+30h] [rbp-50h] BYREF
  __int128 v24; // [rsp+40h] [rbp-40h]
  unsigned __int64 v25; // [rsp+50h] [rbp-30h]
  __int128 v26; // [rsp+58h] [rbp-28h]
  __int128 v27; // [rsp+68h] [rbp-18h]
  unsigned __int64 v28; // [rsp+78h] [rbp-8h]

  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v17 = RtlpHpExtrasGet((_RTL_SRWLOCK *)a1, a3, a2, 0LL);
    if ( v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v4 = *(_BYTE *)(v17 + 2) & 0xF;
      if ( (*(_BYTE *)(v17 + 2) & 0xF) != 0 )
      {
        __writegsqword(0x1858u, 0LL);
        v18 = RtlpCallInterceptRoutine(v4, (HANDLE)a1, a3, 5, v17 + 16);
        __writegsqword(0x1858u, a1 + 20);
        v19 = *(_DWORD *)(a1 + 20);
        if ( (v19 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
        {
          RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v19);
        }
        if ( v18 < 0 )
        {
          return -1LL;
        }
      }
    }
  }
  v28 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v13 = 0LL;
  }
  else if ( (unsigned int)RtlpHpReallocComputeSizes((_RTL_SRWLOCK *)a1, a3, a4, a2, (__int64)&v23) && v25 >= a4 )
  {
    if ( (_QWORD)v23 != a4 )
    {
      v9 = a2 & 0x10002000;
      if ( (_WORD)a3 )
      {
        v10 = 0;
      }
      else
      {
        v11 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801D3950, 2 * ((a3 - qword_1801D3948) >> 20));
        if ( !v11 || (v10 = v11 - 1, v10 == 2) )
        {
          v12 = RtlpHpLargeReAlloc(a1, v9, a3, (__int64)&v23);
LABEL_11:
          v13 = v12;
          if ( v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v14 = *((_QWORD *)&v24 + 1);
            if ( (a2 & 2) != 0 && *((_QWORD *)&v24 + 1) > (unsigned __int64)v23 )
            {
              memset_thunk_772440563353939046((void *)(v23 + v12), 0, *((_QWORD *)&v24 + 1) - v23);
            }
            if ( (a2 & 0x2000) != 0 )
            {
              *(__m128i *)(v14 + v13) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
            }
            v26 = v23;
            v28 = v25;
            v27 = v24;
          }
          goto LABEL_16;
        }
      }
      v12 = RtlpHpSegReAlloc(a1 + 192LL * v10 + 320, v9, a3, (__int64)&v23);
      goto LABEL_11;
    }
    v13 = a3;
  }
  else
  {
    v13 = -1LL;
  }
LABEL_16:
  if ( v4 )
  {
    v20 = a3;
    if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v20 = v13;
    }
    v21 = RtlpHpExtrasGet((_RTL_SRWLOCK *)a1, v20, a2, 0LL);
    __writegsqword(0x1858u, 0LL);
    RtlpCallInterceptRoutine(v4, (HANDLE)a1, v20, 6, v21 + 16);
    __writegsqword(0x1858u, a1 + 20);
    v22 = *(_DWORD *)(a1 + 20);
    if ( (v22 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v22);
    }
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( RtlpHpStackLoggingEnabled(a1) )
    {
      RtlpHpStackTraceRemoveStack(v15, a3);
      RtlpHpStackTraceAddStack(a1, v13);
    }
    if ( *(char *)(a1 + 20) < 0 )
    {
      RtlpLogHeapReallocateEvent(a1, v13, a3, v26, *((__int64 *)&v27 + 1), 3);
    }
  }
  return v13;
}
