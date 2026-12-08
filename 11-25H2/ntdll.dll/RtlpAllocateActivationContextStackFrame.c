/*
 * XREFs of RtlpAllocateActivationContextStackFrame
 * Callers:
 *     RtlActivateActivationContext
 *     RtlActivateActivationContextEx
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlRaiseException
 */

__int64 __fastcall RtlpAllocateActivationContextStackFrame(__int64 a1, _ACTIVATION_CONTEXT_STACK *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  _LIST_ENTRY *Flink; // r15
  _LIST_ENTRY *i; // r14
  _LIST_ENTRY **p_Blink; // rdi
  int v9; // r8d
  unsigned int j; // eax
  __int64 v11; // rcx
  char *v12; // rax
  _DWORD *Heap; // rax
  _DWORD *v15; // rcx
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY *v17; // rcx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-C8h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( a3 && (v5 = 0, *a3 = 0LL, a2) )
  {
    Flink = a2->FrameListCache.Flink;
    for ( i = &a2->FrameListCache; Flink != i; Flink = Flink->Flink )
    {
      p_Blink = &Flink[-1].Blink;
      if ( LODWORD(Flink[-1].Blink) != 1953721414 )
      {
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = 1LL;
        ExceptionRecord.ExceptionInformation[1] = 1LL;
        ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)i;
        ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)&Flink[-1].Blink;
        ExceptionRecord.ExceptionCode = -1072365547;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
      v9 = *((_DWORD *)p_Blink + 1);
      if ( v9 != 32 )
      {
        for ( j = 0; j < 0x20; ++j )
        {
          v11 = 12LL * j;
          if ( ((__int64)p_Blink[v11 + 6] & 4) != 0 )
          {
            *((_DWORD *)p_Blink + 1) = v9 + 1;
            *((_DWORD *)p_Blink + 7) = ~(v9 + 1);
            v12 = (char *)&p_Blink[v11 + 4];
            if ( !v12 )
            {
              break;
            }
            goto LABEL_12;
          }
        }
      }
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC20uLL);
    v15 = Heap;
    if ( Heap )
    {
      *Heap = 1953721414;
      Heap[6] = 0;
      v12 = (char *)(Heap + 8);
      *((_QWORD *)v15 + 5) = 0LL;
      v15[12] = 12;
      *((_QWORD *)v15 + 7) = 0LL;
      *(_QWORD *)v12 = 0LL;
      *((_QWORD *)v15 + 16) = 0LL;
      *((_QWORD *)v15 + 17) = 0LL;
      v15[36] = 12;
      *((_QWORD *)v15 + 19) = 0LL;
      *((_QWORD *)v15 + 28) = 0LL;
      *((_QWORD *)v15 + 29) = 0LL;
      v15[60] = 12;
      *((_QWORD *)v15 + 31) = 0LL;
      *((_QWORD *)v15 + 40) = 0LL;
      *((_QWORD *)v15 + 41) = 0LL;
      v15[84] = 12;
      *((_QWORD *)v15 + 43) = 0LL;
      *((_QWORD *)v15 + 52) = 0LL;
      *((_QWORD *)v15 + 53) = 0LL;
      v15[108] = 12;
      *((_QWORD *)v15 + 55) = 0LL;
      *((_QWORD *)v15 + 64) = 0LL;
      *((_QWORD *)v15 + 65) = 0LL;
      v15[132] = 12;
      *((_QWORD *)v15 + 67) = 0LL;
      *((_QWORD *)v15 + 76) = 0LL;
      *((_QWORD *)v15 + 77) = 0LL;
      v15[156] = 12;
      *((_QWORD *)v15 + 79) = 0LL;
      *((_QWORD *)v15 + 88) = 0LL;
      *((_QWORD *)v15 + 89) = 0LL;
      v15[180] = 12;
      *((_QWORD *)v15 + 91) = 0LL;
      *((_QWORD *)v15 + 100) = 0LL;
      *((_QWORD *)v15 + 101) = 0LL;
      v15[204] = 12;
      *((_QWORD *)v15 + 103) = 0LL;
      *((_QWORD *)v15 + 112) = 0LL;
      *((_QWORD *)v15 + 113) = 0LL;
      v15[228] = 12;
      *((_QWORD *)v15 + 115) = 0LL;
      *((_QWORD *)v15 + 124) = 0LL;
      *((_QWORD *)v15 + 125) = 0LL;
      v15[252] = 12;
      *((_QWORD *)v15 + 127) = 0LL;
      *((_QWORD *)v15 + 136) = 0LL;
      *((_QWORD *)v15 + 137) = 0LL;
      v15[276] = 12;
      *((_QWORD *)v15 + 139) = 0LL;
      *((_QWORD *)v15 + 148) = 0LL;
      *((_QWORD *)v15 + 149) = 0LL;
      v15[300] = 12;
      *((_QWORD *)v15 + 151) = 0LL;
      *((_QWORD *)v15 + 160) = 0LL;
      *((_QWORD *)v15 + 161) = 0LL;
      v15[324] = 12;
      *((_QWORD *)v15 + 163) = 0LL;
      *((_QWORD *)v15 + 172) = 0LL;
      *((_QWORD *)v15 + 173) = 0LL;
      v15[348] = 12;
      *((_QWORD *)v15 + 175) = 0LL;
      *((_QWORD *)v15 + 184) = 0LL;
      *((_QWORD *)v15 + 185) = 0LL;
      v15[372] = 12;
      *((_QWORD *)v15 + 187) = 0LL;
      *((_QWORD *)v15 + 196) = 0LL;
      *((_QWORD *)v15 + 197) = 0LL;
      v15[396] = 12;
      *((_QWORD *)v15 + 199) = 0LL;
      *((_QWORD *)v15 + 208) = 0LL;
      *((_QWORD *)v15 + 209) = 0LL;
      v15[420] = 12;
      *((_QWORD *)v15 + 211) = 0LL;
      *((_QWORD *)v15 + 220) = 0LL;
      *((_QWORD *)v15 + 221) = 0LL;
      v15[444] = 12;
      *((_QWORD *)v15 + 223) = 0LL;
      *((_QWORD *)v15 + 232) = 0LL;
      *((_QWORD *)v15 + 233) = 0LL;
      v15[468] = 12;
      v16 = (_LIST_ENTRY *)(v15 + 2);
      *((_QWORD *)v15 + 235) = 0LL;
      *((_QWORD *)v15 + 244) = 0LL;
      *((_QWORD *)v15 + 245) = 0LL;
      v15[492] = 12;
      *((_QWORD *)v15 + 247) = 0LL;
      *((_QWORD *)v15 + 256) = 0LL;
      *((_QWORD *)v15 + 257) = 0LL;
      v15[516] = 12;
      *((_QWORD *)v15 + 259) = 0LL;
      *((_QWORD *)v15 + 268) = 0LL;
      *((_QWORD *)v15 + 269) = 0LL;
      v15[540] = 12;
      *((_QWORD *)v15 + 271) = 0LL;
      *((_QWORD *)v15 + 280) = 0LL;
      *((_QWORD *)v15 + 281) = 0LL;
      v15[564] = 12;
      *((_QWORD *)v15 + 283) = 0LL;
      *((_QWORD *)v15 + 292) = 0LL;
      *((_QWORD *)v15 + 293) = 0LL;
      v15[588] = 12;
      *((_QWORD *)v15 + 295) = 0LL;
      *((_QWORD *)v15 + 304) = 0LL;
      *((_QWORD *)v15 + 305) = 0LL;
      v15[612] = 12;
      *((_QWORD *)v15 + 307) = 0LL;
      *((_QWORD *)v15 + 316) = 0LL;
      *((_QWORD *)v15 + 317) = 0LL;
      v15[636] = 12;
      *((_QWORD *)v15 + 319) = 0LL;
      *((_QWORD *)v15 + 328) = 0LL;
      *((_QWORD *)v15 + 329) = 0LL;
      v15[660] = 12;
      *((_QWORD *)v15 + 331) = 0LL;
      *((_QWORD *)v15 + 340) = 0LL;
      *((_QWORD *)v15 + 341) = 0LL;
      v15[684] = 12;
      *((_QWORD *)v15 + 343) = 0LL;
      *((_QWORD *)v15 + 352) = 0LL;
      *((_QWORD *)v15 + 353) = 0LL;
      v15[708] = 12;
      *((_QWORD *)v15 + 355) = 0LL;
      *((_QWORD *)v15 + 364) = 0LL;
      *((_QWORD *)v15 + 365) = 0LL;
      v15[732] = 12;
      *((_QWORD *)v15 + 367) = 0LL;
      *((_QWORD *)v15 + 376) = 0LL;
      *((_QWORD *)v15 + 377) = 0LL;
      v15[756] = 12;
      *((_QWORD *)v15 + 379) = 0LL;
      v15[1] = 1;
      v15[7] = -2;
      v17 = i->Flink;
      if ( i->Flink->Blink != i )
      {
        __fastfail(3u);
      }
      v16->Flink = v17;
      v16->Blink = i;
      v17->Blink = v16;
      i->Flink = v16;
LABEL_12:
      *((_DWORD *)v12 + 4) = 8;
      *a3 = v12;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
