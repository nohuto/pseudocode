/*
 * XREFs of LdrpBuildForwarderLink
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     RtlAllocateHeap
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpBuildForwarderLink(__int64 a1, __int64 i)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  char *SchedulerSharedDataSlot; // r8
  char *v6; // rcx
  __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // r8d
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  char *Heap; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rdx
  _QWORD *v17; // r8
  int v18; // edx

  v2 = 0;
  v3 = i;
  if ( a1 )
  {
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        v6 = &SchedulerSharedDataSlot[8 * (unsigned int)i];
        if ( !*(_QWORD *)v6 )
        {
          if ( v6 )
          {
            *(_QWORD *)v6 = &LdrpModuleDatatableLock;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, i);
    }
    v8 = *(_QWORD *)(a1 + 152);
    if ( *(_DWORD *)(v8 + 24) || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      v9 = *(_QWORD *)(v3 + 152);
      if ( v8 != v9
        && (*(_DWORD *)(v9 + 56) != 9 || *(_DWORD *)(v9 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v9 - 56LL) & 0x20) == 0) )
      {
        v12 = *(_QWORD **)(v8 + 40);
        if ( !v12 )
        {
LABEL_23:
          Heap = (char *)RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 2359296, 0x20uLL);
          if ( Heap )
          {
            *((_DWORD *)Heap + 6) |= 1u;
            v15 = *(_QWORD **)(v8 + 40);
            if ( v15 )
            {
              *(_QWORD *)Heap = *v15;
              *v15 = Heap;
            }
            else
            {
              *(_QWORD *)Heap = Heap;
            }
            *(_QWORD *)(v8 + 40) = Heap;
            v16 = Heap + 16;
            *((_QWORD *)Heap + 1) = v9;
            v17 = *(_QWORD **)(v9 + 48);
            if ( v17 )
            {
              *v16 = *v17;
              *v17 = v16;
            }
            else
            {
              *v16 = v16;
            }
            *(_QWORD *)(v9 + 48) = v16;
            v18 = *((_DWORD *)Heap + 6);
            *((_QWORD *)Heap + 3) = v8;
            if ( (v18 & 1) != 0 )
            {
              *((_DWORD *)Heap + 6) = v8 ^ ((unsigned __int8)v18 ^ (unsigned __int8)v8) & 1;
            }
          }
          else
          {
            v2 = -1073741801;
          }
          goto LABEL_17;
        }
        v13 = *(_QWORD **)(v8 + 40);
        while ( 1 )
        {
          v13 = (_QWORD *)*v13;
          if ( v13[1] == v9 )
          {
            break;
          }
          if ( v13 == v12 )
          {
            goto LABEL_23;
          }
        }
      }
      v10 = *(_DWORD *)(v9 + 24);
      if ( (unsigned int)(v10 - 2) <= 0xFFFFFFFC )
      {
        *(_DWORD *)(v9 + 24) = v10 - 1;
      }
    }
    else
    {
      v2 = -1073741515;
    }
LABEL_17:
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  }
  return v2;
}
