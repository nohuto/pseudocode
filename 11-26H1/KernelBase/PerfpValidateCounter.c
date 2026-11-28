/*
 * XREFs of PerfpValidateCounter @ 0x180094934
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800944DC (PerfpAddOrRemoveCounter.c)
 * Callees:
 *     PerfpFindCounter @ 0x180091C80 (PerfpFindCounter.c)
 *     PerfpDereferenceInstance @ 0x180093268 (PerfpDereferenceInstance.c)
 *     StringCbLengthW @ 0x1800941C0 (StringCbLengthW.c)
 *     PerfpLookupInstance @ 0x180094FC0 (PerfpLookupInstance.c)
 *     PerfpIsWildcardInstance @ 0x180095104 (PerfpIsWildcardInstance.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180126324 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801293B4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpValidateCounter(PRTL_SRWLOCK SRWLock, char a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v7; // r12d
  unsigned int v8; // eax
  _QWORD *Ptr; // r11
  const wchar_t *v10; // rsi
  unsigned int v11; // r13d
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  _DWORD *Heap; // rax
  _DWORD *v16; // rbp
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  _QWORD *v23; // [rsp+60h] [rbp+8h]
  unsigned int v24; // [rsp+68h] [rbp+10h]

  v7 = -(a2 != 0);
  if ( a4 < 0x28 )
    return 13LL;
  if ( (a3 & 7) != 0 )
    return 13LL;
  v8 = *(_DWORD *)(a3 + 20);
  if ( a4 < v8 || v8 < 0x28 )
    return 13LL;
  Ptr = SRWLock[22].Ptr;
  v23 = Ptr;
  if ( v8 == 40 )
  {
    v10 = 0LL;
    v11 = 0;
    goto LABEL_7;
  }
  v10 = (const wchar_t *)(a3 + 40);
  v11 = v8 - 40;
  if ( StringCbLengthW((STRSAFE_PCNZWCH)(a3 + 40), v8 - 40, 0LL) < 0 )
    return 13LL;
LABEL_7:
  v12 = *(_DWORD *)(a3 + 24);
  if ( v12 != -1 && !PerfpFindCounter((__int64)SRWLock, v12) )
  {
    *(_DWORD *)(a3 + 16) = 4202;
    return 0LL;
  }
  if ( ((BYTE4(SRWLock[28].Ptr) & 2) != 0) != (v10 != 0LL) )
  {
    *(_DWORD *)(a3 + 16) = 87;
    return 0LL;
  }
  if ( !Ptr[7] )
  {
LABEL_26:
    if ( v10
      && !(unsigned __int8)PerfpIsWildcardInstance(v10)
      && (_wcsicmp(v10, L"_Total") || HIDWORD(SRWLock[28].Ptr) != 6) )
    {
      v22 = (__int64 *)PerfpLookupInstance(SRWLock);
      if ( !v22 )
      {
        *(_DWORD *)(a3 + 16) = 3;
        return 0LL;
      }
      PerfpDereferenceInstance(v22);
    }
    *(_DWORD *)(a3 + 16) = 0;
    return 0LL;
  }
  if ( v11 >= 0xFFFFFFD8 )
    return 534LL;
  v13 = *(_DWORD *)(a5 + 12);
  v14 = v11 + v13 + 40;
  v24 = v14;
  if ( v14 < v13 )
    return 534LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  v16 = Heap;
  if ( Heap )
  {
    *(_OWORD *)Heap = *(_OWORD *)a3;
    Heap[5] = *(_DWORD *)(a3 + 24);
    Heap[4] = v24;
    Heap[6] = *(_DWORD *)(a3 + 28);
    Heap[9] = 0;
    Heap[7] = 40;
    memcpy_0(Heap + 10, (const void *)(a5 + *(unsigned int *)(a5 + 8)), *(unsigned int *)(a5 + 12));
    if ( v10 )
    {
      v21 = (unsigned int)(*(_DWORD *)(a5 + 12) + v16[7]);
      v16[8] = v21;
      memcpy_0((char *)v16 + v21, v10, v11);
    }
    else
    {
      v16[8] = 0;
    }
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0jqzq_EtwEventWriteTransfer(
        v17,
        a5 + *(_DWORD *)(a5 + 8),
        (_DWORD)v23 + 16,
        v7 + 2,
        a5 + *(unsigned int *)(a5 + 8),
        *(_DWORD *)(a5 + 12));
    v18 = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD))v23[7])((unsigned int)(v7 + 2), v16, v24);
    *(_DWORD *)(a3 + 16) = v18;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v19, &PostCallback, v18);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    if ( *(_DWORD *)(a3 + 16) )
      return 0LL;
    goto LABEL_26;
  }
  return 14LL;
}
