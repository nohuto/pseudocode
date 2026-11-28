/*
 * XREFs of CopyOffloadUpdateCache @ 0x1800F5074
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x1800F4FBC (_PrivCopyOffloadStatus.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall CopyOffloadUpdateCache(void *Src, unsigned int a2, const void *a3, unsigned int a4)
{
  __int64 v4; // r15
  unsigned int v8; // esi
  PRTL_CRITICAL_SECTION v9; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *Heap; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v11; // rdi
  __int64 i; // rsi
  ULONG_PTR *p_SpinCount; // r8
  _RTL_CRITICAL_SECTION *DebugInfo; // rax
  unsigned int v15; // eax
  _QWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rax

  v4 = a4;
  v8 = 0;
  v9 = g_OffloadCache;
  RtlEnterCriticalSection(g_OffloadCache);
  Heap = (_RTL_CRITICAL_SECTION_DEBUG *)RtlAllocateHeap(
                                          NtCurrentPeb()->ProcessHeap,
                                          KernelBaseGlobalData,
                                          2 * (a2 + (unsigned int)v4) + 32);
  v11 = Heap;
  if ( !Heap )
    goto LABEL_17;
  memset_0(Heap, 0, 2 * (a2 + (unsigned int)v4) + 32);
  WORD2(v11->ProcessLocksList.Flink) = a2;
  HIWORD(v11->ProcessLocksList.Flink) = v4;
  if ( Src )
    memcpy_0(&v11->ProcessLocksList.Blink, Src, 2LL * a2);
  if ( a3 )
    memcpy_0((char *)&v11->ProcessLocksList.Blink + 2 * a2, a3, 2 * v4);
  LODWORD(v11->ProcessLocksList.Flink) = 0;
  for ( i = 0LL;
        (unsigned int)i < WORD2(v11->ProcessLocksList.Flink) + (unsigned int)HIWORD(v11->ProcessLocksList.Flink);
        i = (unsigned int)(i + 1) )
  {
    LODWORD(v11->ProcessLocksList.Flink) += RtlUpcaseUnicodeChar(*((_WORD *)&v11->ProcessLocksList.Blink + i));
  }
  p_SpinCount = &v9[1].SpinCount;
  DebugInfo = (_RTL_CRITICAL_SECTION *)v9[2].DebugInfo;
  if ( (ULONG_PTR *)DebugInfo->DebugInfo != &v9[1].SpinCount )
    goto LABEL_16;
  *(_QWORD *)&v11->Type = p_SpinCount;
  v11->CriticalSection = DebugInfo;
  DebugInfo->DebugInfo = v11;
  v9[2].DebugInfo = v11;
  v15 = (unsigned int)v9[1].DebugInfo;
  if ( v15 >= 0x80 )
  {
    v16 = (_QWORD *)*p_SpinCount;
    v17 = *v16;
    if ( *(_QWORD **)(*v16 + 8LL) == v16 )
    {
      v18 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v18 == v16 )
      {
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
        goto LABEL_12;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
  LODWORD(v9[1].DebugInfo) = v15 + 1;
LABEL_12:
  v8 = 1;
LABEL_17:
  if ( v8 )
    ++v9[1].RecursionCount;
  else
    ++LODWORD(v9[1].OwningThread);
  RtlLeaveCriticalSection(v9);
  return v8;
}
