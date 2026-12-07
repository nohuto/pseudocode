/*
 * XREFs of NtfsAllocateCompressionBuffer
 * Callers:
 *     NtfsPrepareComplexBuffers
 * Callees:
 *     NtfsBuildZeroMdl
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG *a5,
        char a6)
{
  ULONG *v6; // r14
  char v8; // r12
  ULONG *v9; // rbx
  ULONG v11; // r8d
  __int64 v12; // r9
  ULONG *v14; // r15
  _MDL *v15; // rcx
  __int64 result; // rax
  _MDL *v17; // rax
  _MDL *v19; // [rsp+98h] [rbp+20h] BYREF

  v6 = a5;
  v8 = a6;
  v9 = (ULONG *)(a4 + 40);
  v19 = 0LL;
  v11 = *(_DWORD *)(a4 + 40);
  v12 = a2;
  if ( *a5 <= v11 )
  {
    if ( a6 == (*(_QWORD *)(a4 + 32) == 0LL) )
    {
      goto LABEL_8;
    }
    v14 = (ULONG *)(a4 + 40);
  }
  else
  {
    v14 = v9;
  }
  if ( *(_QWORD *)(a4 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) = v11;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 192), *(_QWORD *)(a3 + 8), *(void **)(a4 + 32));
    v12 = a2;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 56);
    *(_QWORD *)(a4 + 48) = 0LL;
    *(_QWORD *)(a4 + 32) = 0LL;
  }
  *v9 = *v6;
  if ( v8 )
  {
    v17 = NtfsBuildZeroMdl(a4 + 32, *v6);
    v15 = v17;
    if ( !v17 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC0E5Bu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 790107LL);
      __debugbreak();
    }
    *v14 = v17->ByteCount;
  }
  else
  {
    NtfsCreateMdlAndBuffer(
      (__int64)a1,
      a2,
      2 - ((*(_DWORD *)(v12 + 512) & 8) != 0),
      NonPagedPoolNxCacheAligned,
      v14,
      &v19,
      (_QWORD *)(a4 + 32));
    v15 = v19;
  }
  v9 = v14;
  *(_QWORD *)(a4 + 48) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a3 + 8) = v15;
  *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 32);
LABEL_8:
  result = *v9;
  *v6 = result;
  return result;
}
