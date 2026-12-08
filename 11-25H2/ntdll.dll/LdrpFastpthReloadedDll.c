/*
 * XREFs of LdrpFastpthReloadedDll
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByName
 *     LdrpIncrementModuleLoadCount
 *     LdrpLogEtwHotPatchStatus
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpFastpthReloadedDll(unsigned __int16 *a1, __int16 a2, __int64 a3, __int64 *a4)
{
  int Count; // edi
  unsigned __int16 *v7; // rax
  __int64 result; // rax
  char *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rsi
  int v14; // edx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  char *Heap; // rax
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  _QWORD *v20; // r8
  int v21; // edx
  int v22; // [rsp+58h] [rbp+10h] BYREF

  v22 = 0;
  Count = -1073741275;
  if ( (a2 & 0x20) != 0 )
  {
    v7 = a1;
    a1 = 0LL;
  }
  else
  {
    if ( (a2 & 0x200) == 0 )
    {
      return 3221226021LL;
    }
    v7 = 0LL;
  }
  result = LdrpFindLoadedDllByName((__int64)v7, a1, a2, a4, (__int64)&v22);
  if ( (int)result >= 0 )
  {
    v10 = *a4;
    if ( *(_DWORD *)(*a4 + 268) == 9 )
    {
      Count = -1073740608;
      LdrpLogEtwHotPatchStatus((unsigned __int16 *)(LdrpImageEntry + 88), v10, 0LL, -1073740608, 2);
      goto LABEL_19;
    }
    if ( v22 != 9 )
    {
      goto LABEL_19;
    }
    Count = LdrpIncrementModuleLoadCount(v10, v9);
    if ( Count < 0 )
    {
      goto LABEL_19;
    }
    Count = 0;
    v11 = *a4;
    if ( !a3 )
    {
LABEL_16:
      if ( Count >= 0 )
      {
        return (unsigned int)Count;
      }
      if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
      {
        LdrpDecrementModuleLoadCountEx(*a4, 0LL);
      }
      else
      {
        LdrpDrainWorkQueue(0);
        LdrpDecrementModuleLoadCountEx(*a4, 0LL);
        LdrpDropLastInProgressCount();
      }
LABEL_19:
      LdrpDereferenceModule((char *)*a4);
      *a4 = 0LL;
      return (unsigned int)Count;
    }
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    v12 = *(_QWORD *)(a3 + 152);
    if ( *(_DWORD *)(v12 + 24) || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 152);
      if ( v12 != v13
        && (*(_DWORD *)(v13 + 56) != 9 || *(_DWORD *)(v13 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v13 - 56LL) & 0x20) == 0) )
      {
        v15 = *(_QWORD **)(v12 + 40);
        if ( !v15 )
        {
LABEL_28:
          Heap = (char *)RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 2359296, 0x20uLL);
          if ( Heap )
          {
            *((_DWORD *)Heap + 6) |= 1u;
            v18 = *(_QWORD **)(v12 + 40);
            if ( v18 )
            {
              *(_QWORD *)Heap = *v18;
              *v18 = Heap;
            }
            else
            {
              *(_QWORD *)Heap = Heap;
            }
            *(_QWORD *)(v12 + 40) = Heap;
            v19 = Heap + 16;
            *((_QWORD *)Heap + 1) = v13;
            v20 = *(_QWORD **)(v13 + 48);
            if ( v20 )
            {
              *v19 = *v20;
              *v20 = v19;
            }
            else
            {
              *v19 = v19;
            }
            *(_QWORD *)(v13 + 48) = v19;
            v21 = *((_DWORD *)Heap + 6);
            *((_QWORD *)Heap + 3) = v12;
            if ( (v21 & 1) != 0 )
            {
              *((_DWORD *)Heap + 6) = v12 ^ ((unsigned __int8)v21 ^ (unsigned __int8)v12) & 1;
            }
          }
          else
          {
            Count = -1073741801;
          }
          goto LABEL_15;
        }
        v16 = *(_QWORD **)(v12 + 40);
        while ( 1 )
        {
          v16 = (_QWORD *)*v16;
          if ( v16[1] == v13 )
          {
            break;
          }
          if ( v16 == v15 )
          {
            goto LABEL_28;
          }
        }
      }
      v14 = *(_DWORD *)(v13 + 24);
      if ( (unsigned int)(v14 - 2) <= 0xFFFFFFFC )
      {
        *(_DWORD *)(v13 + 24) = v14 - 1;
      }
    }
    else
    {
      Count = -1073741515;
    }
LABEL_15:
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    goto LABEL_16;
  }
  return result;
}
