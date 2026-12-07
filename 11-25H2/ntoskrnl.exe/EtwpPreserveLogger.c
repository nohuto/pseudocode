/*
 * XREFs of EtwpPreserveLogger
 * Callers:
 *     EtwpKsrCallback
 *     EtwpSetSoftRestartInformation
 * Callees:
 *     EtwpAddLogHeader
 *     EtwpAllocateTraceBuffer
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpFreeTraceBuffer
 *     EtwpInitializeBufferHeader
 *     EtwpPreserveMdlList
 *     EtwpResetBufferHeader
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EtwpPreserveLogger(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rbp
  __int64 v4; // r14
  _QWORD *v5; // r15
  __m128i v6; // xmm7
  unsigned __int16 v7; // ax
  unsigned int v8; // edi
  _DWORD *Pool2; // rsi
  int v10; // edi
  _DWORD *TraceBuffer; // rax
  __int64 v12; // r13
  __int128 v13; // xmm6
  __int64 *v14; // r14
  bool v15; // zf
  PVOID *v16; // rcx
  unsigned int v17; // [rsp+90h] [rbp+8h]
  PVOID P; // [rsp+98h] [rbp+10h] BYREF
  PVOID *v19; // [rsp+A0h] [rbp+18h]

  v1 = *(_QWORD *)(BugCheckParameter2 + 1352);
  P = 0LL;
  if ( *(_BYTE *)(v1 + 33) )
  {
    return 0LL;
  }
  v4 = *(unsigned int *)(BugCheckParameter2 + 4);
  v5 = 0LL;
  v6 = *(__m128i *)(v1 + 16);
  if ( ((v4 * (unsigned int)(*(_DWORD *)(BugCheckParameter2 + 232) + 1)) & 0xFFFFFFFFFFFFF000uLL) > 0xFFFFFFFF000LL )
  {
    return 3221225659LL;
  }
  v7 = _mm_cvtsi128_si32(v6);
  v8 = v7 + 2;
  v17 = v7 + 18;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'KwtE');
  if ( Pool2 )
  {
    Pool2[2] = *(_DWORD *)(BugCheckParameter2 + 4);
    Pool2[3] = 16;
    memmove(Pool2 + 4, (const void *)_mm_srli_si128(v6, 8).m128i_i64[0], v8);
    TraceBuffer = EtwpAllocateTraceBuffer(BugCheckParameter2, (unsigned int)v4);
    v12 = (__int64)TraceBuffer;
    if ( TraceBuffer )
    {
      EtwpInitializeBufferHeader((__int16 *)BugCheckParameter2, TraceBuffer);
      EtwpResetBufferHeader(v12, 4);
      v13 = *(_OWORD *)(BugCheckParameter2 + 152);
      *(__m128i *)(BugCheckParameter2 + 152) = v6;
      EtwpAddLogHeader(BugCheckParameter2, v12);
      *(_DWORD *)(v12 + 8) = *(_DWORD *)(v12 + 48);
      *(_OWORD *)(BugCheckParameter2 + 152) = v13;
      v10 = EtwpBuildMdlForTraceBuffer(BugCheckParameter2, (char *)v12, (struct _MDL **)&P);
      if ( v10 < 0 )
      {
        goto LABEL_18;
      }
      ++Pool2[1];
      v14 = *(__int64 **)(BugCheckParameter2 + 80);
      v5 = P;
      v15 = v14 == (__int64 *)(BugCheckParameter2 + 80);
      v19 = (PVOID *)P;
      while ( 1 )
      {
        if ( v15 )
        {
          v14 = 0LL;
        }
        if ( !v14 )
        {
          break;
        }
        v10 = EtwpBuildMdlForTraceBuffer(BugCheckParameter2, (char *)v14[2], (struct _MDL **)&P);
        if ( v10 < 0 )
        {
          goto LABEL_18;
        }
        v16 = v19;
        v19 = (PVOID *)P;
        *v16 = P;
        ++Pool2[1];
        v14 = (__int64 *)*v14;
        v15 = v14 == (__int64 *)(BugCheckParameter2 + 80);
      }
      v10 = EtwpPreserveMdlList(v5, (__int64)Pool2, v17, v1);
      if ( v10 < 0 )
      {
LABEL_18:
        EtwpFreeTraceBuffer(BugCheckParameter2, (char *)v12);
      }
      else
      {
        *(_QWORD *)(v1 + 8) = v12;
        *(_BYTE *)(v1 + 33) = 1;
      }
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
    else
    {
      v10 = -1073741801;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
