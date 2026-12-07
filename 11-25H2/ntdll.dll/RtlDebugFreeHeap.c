/*
 * XREFs of RtlDebugFreeHeap
 * Callers:
 *     RtlpFreeHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCheckHeapSignature
 *     RtlpGetExtraStuffPointer
 *     RtlpGetTagName
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapHeaders
 */

__int64 __fastcall RtlDebugFreeHeap(PRTL_CRITICAL_SECTION *Src, int a2, char *a3)
{
  LOGICAL v6; // r14d
  int v8; // esi
  unsigned __int64 v9; // rsi
  struct _PEB *v10; // rax
  __int16 v11; // dx
  _BYTE *v12; // r14
  unsigned __int16 v13; // cx
  _BYTE *v14; // rsi
  wchar_t *TagName; // rax
  char v16; // [rsp+20h] [rbp-38h]
  int Flags; // [rsp+68h] [rbp+10h]
  unsigned __int64 v18; // [rsp+78h] [rbp+20h]
  unsigned __int16 v19; // [rsp+78h] [rbp+20h]

  v6 = 0;
  v16 = 0;
  if ( (*((_DWORD *)Src + 29) & 0x1000000) != 0 )
  {
    return (unsigned __int8)((__int64 (*)(void))qword_1801D15A0)();
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlFreeHeap") )
  {
    v6 = 0;
    goto LABEL_34;
  }
  v8 = *((_DWORD *)Src + 29) | 0x10000000 | a2;
  Flags = v8;
  if ( (v8 & 1) == 0 )
  {
    RtlEnterCriticalSection(Src[44]);
    v16 = 1;
    Flags = v8 | 1;
  }
  RtlpValidateHeap((__int64)Src, 0);
  v9 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  if ( *(a3 - 1) == 5 )
  {
    v9 -= 16LL * *(unsigned __int8 *)(v9 + 14);
  }
  v18 = v9;
  if ( !RtlpValidateHeapEntry((unsigned __int64)Src, v9, "RtlFreeHeap") )
  {
    goto LABEL_34;
  }
  v10 = NtCurrentPeb();
  if ( a3 == (char *)qword_1801D8E80 )
  {
    if ( v10->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("About to free block at %p\n", (const void *)qword_1801D8E80);
  }
  else
  {
    if ( (v10->NtGlobalFlag & 0x800) == 0 )
    {
      goto LABEL_11;
    }
    v11 = dword_1801D8E88;
    if ( !dword_1801D8E88 )
    {
      goto LABEL_11;
    }
    v12 = (_BYTE *)v9;
    if ( *((_DWORD *)Src + 31) )
    {
      *(_DWORD *)(v9 + 8) ^= *((_DWORD *)Src + 34);
      if ( *(_BYTE *)(v9 + 11) != (*(_BYTE *)(v9 + 8) ^ (unsigned __int8)(*(_BYTE *)(v9 + 9) ^ *(_BYTE *)(v9 + 10))) )
      {
        RtlpAnalyzeHeapFailure((__int64)Src, v9);
        v11 = dword_1801D8E88;
      }
    }
    if ( (*(_BYTE *)(v9 + 10) & 2) != 0 )
    {
      v13 = *(_WORD *)(RtlpGetExtraStuffPointer(v9) + 2);
      v14 = (_BYTE *)(v9 + 11);
    }
    else
    {
      v14 = (_BYTE *)(v9 + 11);
      v13 = *(unsigned __int8 *)(v18 + 11);
    }
    v19 = v13;
    if ( *((_DWORD *)Src + 31) )
    {
      *v14 = v12[8] ^ v12[9] ^ v12[10];
      *((_DWORD *)v12 + 2) ^= *((_DWORD *)Src + 34);
    }
    if ( !v13 || v13 != v11 || *((_WORD *)Src + 104) != HIWORD(dword_1801D8E88) )
    {
      goto LABEL_11;
    }
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    TagName = RtlpGetTagName((__int64)Src, v19);
    DbgPrint("About to free block at %p with tag %ws\n", a3, TagName);
  }
  RtlpBreakPointHeap();
LABEL_11:
  v6 = RtlFreeHeap(Src, Flags, a3);
  RtlpValidateHeapHeaders((char *)Src, 1);
  RtlpValidateHeap((__int64)Src, 0);
LABEL_34:
  if ( v16 )
  {
    RtlLeaveCriticalSection(Src[44]);
  }
  return v6;
}
