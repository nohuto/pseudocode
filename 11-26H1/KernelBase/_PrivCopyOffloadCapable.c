/*
 * XREFs of _PrivCopyOffloadCapable @ 0x1800F5224
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadGetVolumeName @ 0x1800F563C (CopyOffloadGetVolumeName.c)
 *     CopyOffloadIsSameVolume @ 0x1800F59AC (CopyOffloadIsSameVolume.c)
 *     CopyOffloadFreeContext @ 0x1800F5A18 (CopyOffloadFreeContext.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall PrivCopyOffloadCapable(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  unsigned __int64 v8; // rsi
  PRTL_CRITICAL_SECTION v9; // rbx
  char *v10; // rdi
  unsigned int v11; // r12d
  ULONG_PTR *p_SpinCount; // r13
  int v13; // r15d
  int i; // esi
  int v15; // r14d
  int j; // esi
  ULONG_PTR v17; // rsi
  int v18; // eax
  _DWORD *v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  ULONG_PTR *SpinCount; // r8
  ULONG_PTR v23; // rax
  ULONG_PTR **v24; // rcx
  int v25; // ecx
  PVOID Heap; // rax
  signed __int64 v28; // rbx
  __int64 v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+28h] [rbp-40h]
  char *v31; // [rsp+30h] [rbp-38h]
  PRTL_CRITICAL_SECTION v32; // [rsp+38h] [rbp-30h]

  v8 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  if ( !g_OffloadCache )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x58uLL);
    v28 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    memset_0(Heap, 0, 0x58uLL);
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)v28);
    *(_QWORD *)(v28 + 80) = v28 + 72;
    *(_QWORD *)(v28 + 72) = v28 + 72;
    _InterlockedExchange((volatile __int32 *)(v28 + 64), v8);
    *(_DWORD *)(v28 + 68) = v8;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_OffloadCache, v28, 0LL) )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)v28);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v28);
    }
  }
  v9 = g_OffloadCache;
  v32 = g_OffloadCache;
  v10 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x38uLL);
  v31 = v10;
  if ( !v10 )
    return 0LL;
  v11 = 0;
  HIDWORD(v29) = 0;
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  *((_QWORD *)v10 + 5) = 0LL;
  *((_QWORD *)v10 + 6) = 0LL;
  *(_QWORD *)v10 = a1;
  *((_QWORD *)v10 + 1) = a2;
  *((_DWORD *)v10 + 4) = a3;
  *((_DWORD *)v10 + 5) = a4;
  if ( !(unsigned int)CopyOffloadGetVolumeName(a1, a3, v10 + 24, v10 + 32)
    || !(unsigned int)CopyOffloadGetVolumeName(a2, a4, v10 + 40, v10 + 48) )
  {
    CopyOffloadFreeContext(v10);
    return 0LL;
  }
  RtlEnterCriticalSection(v9);
  if ( (unsigned int)(v8 - LODWORD(v9[1].LockSemaphore)) >= 0x2BF20 )
  {
    while ( 1 )
    {
      SpinCount = (ULONG_PTR *)v9[1].SpinCount;
      if ( SpinCount == &v9[1].SpinCount )
        break;
      v23 = *SpinCount;
      if ( *(ULONG_PTR **)(*SpinCount + 8) != SpinCount || (v24 = (ULONG_PTR **)SpinCount[1], *v24 != SpinCount) )
        __fastfail(3u);
      *v24 = (ULONG_PTR *)v23;
      *(_QWORD *)(v23 + 8) = v24;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SpinCount);
    }
    ++HIDWORD(v9[1].OwningThread);
    LODWORD(v9[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v9[1].LockSemaphore, v8);
  }
  p_SpinCount = &v9[1].SpinCount;
  if ( (ULONG_PTR *)*p_SpinCount != p_SpinCount )
  {
    v13 = 0;
    LODWORD(v30) = 0;
    for ( i = 0; i < *((_DWORD *)v10 + 8); ++i )
    {
      v13 += RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)v10 + 3) + 2LL * i));
      LODWORD(v30) = v13;
    }
    v15 = 0;
    HIDWORD(v30) = 0;
    for ( j = 0; ; ++j )
    {
      LODWORD(v29) = j;
      if ( j >= *((_DWORD *)v10 + 12) )
        break;
      v15 += RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)v10 + 5) + 2LL * j));
      HIDWORD(v30) = v15;
    }
    v17 = v9[1].SpinCount;
    v18 = v15 + v13;
    do
    {
      if ( *(_DWORD *)(v17 + 16) == v13 )
      {
        v20 = *((unsigned int *)v10 + 8);
        v21 = *(unsigned __int16 *)(v17 + 20);
        if ( (v21 == (_DWORD)v20 && !*(_WORD *)(v17 + 22)
           || *(unsigned __int16 *)(v17 + 22) == (_DWORD)v20 && !(_WORD)v21)
          && (unsigned int)CopyOffloadIsSameVolume(
                             v17 + 24,
                             v20,
                             *((_QWORD *)v10 + 3),
                             (unsigned int)v20,
                             v29,
                             v30,
                             v31,
                             v32) )
        {
          goto LABEL_45;
        }
        v18 = v15 + v13;
      }
      v19 = v10 + 48;
      if ( *(_DWORD *)(v17 + 16) == v15 )
      {
        v25 = *(unsigned __int16 *)(v17 + 20);
        if ( v25 == *v19 && !*(_WORD *)(v17 + 22) || *(unsigned __int16 *)(v17 + 22) == *v19 && !(_WORD)v25 )
        {
          if ( (unsigned int)CopyOffloadIsSameVolume(
                               v17 + 24,
                               (unsigned int)*v19,
                               *((_QWORD *)v10 + 5),
                               (unsigned int)*v19,
                               v29,
                               v30,
                               v31,
                               v32) )
            goto LABEL_45;
          v19 = v10 + 48;
        }
        v18 = v15 + v13;
      }
      if ( *(_DWORD *)(v17 + 16) == v18 )
      {
        if ( *(unsigned __int16 *)(v17 + 20) == *((_DWORD *)v10 + 8)
          && *(unsigned __int16 *)(v17 + 22) == *v19
          && (unsigned int)CopyOffloadIsSameVolume(
                             v17 + 24,
                             *((unsigned int *)v10 + 8),
                             *((_QWORD *)v10 + 3),
                             *((unsigned int *)v10 + 8),
                             v29,
                             v30,
                             v31,
                             v32)
          && (unsigned int)CopyOffloadIsSameVolume(
                             v17 + 2 * (*(unsigned __int16 *)(v17 + 20) + 12LL),
                             *((unsigned int *)v10 + 12),
                             *((_QWORD *)v10 + 5),
                             *((unsigned int *)v10 + 12),
                             v29,
                             v30,
                             v31,
                             v32) )
        {
          goto LABEL_45;
        }
        v18 = v15 + v13;
      }
      v17 = *(_QWORD *)v17;
    }
    while ( p_SpinCount != (ULONG_PTR *)v17 );
  }
  v11 = 1;
LABEL_45:
  if ( v11 )
  {
    *a5 = v10;
    ++v9[1].LockCount;
  }
  else
  {
    CopyOffloadFreeContext(v10);
    ++HIDWORD(v9[1].DebugInfo);
  }
  RtlLeaveCriticalSection(v9);
  return v11;
}
