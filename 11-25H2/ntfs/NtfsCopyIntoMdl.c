/*
 * XREFs of NtfsCopyIntoMdl @ 0x140033B44
 * Callers:
 *     NtfsFinishBuffers @ 0x14022E510 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x14003CE8C (NtfsReservedUnmapBuffer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DBCC (NtfsUserDataAccessExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

char *__fastcall NtfsCopyIntoMdl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char *Src)
{
  __int64 v5; // r12
  size_t v6; // r14
  __int64 v8; // rcx
  unsigned int v9; // edi
  char *result; // rax
  ULONG v11; // eax
  __int64 v12; // r13
  PVOID v13; // rax
  size_t v14; // r8
  __int64 v15; // [rsp+38h] [rbp-A0h]
  struct _MDL v16; // [rsp+50h] [rbp-88h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v15 = v8;
  v9 = a3;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    result = *(char **)(a2 + 24);
  }
  else
  {
    result = (char *)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
    v8 = v15;
  }
  if ( result )
    return (char *)memmove(&result[v5], Src, v6);
  v16.Next = 0LL;
  *(_DWORD *)&v16.Size = 64;
  v16.StartVa = 0LL;
  *(_QWORD *)&v16.ByteCount = 0x2000LL;
  while ( v9 )
  {
    v11 = v9;
    if ( v9 > 0x1000 )
      v11 = 4096;
    v12 = v8 + 5384;
    v13 = NtfsReservedMapBuffer(v8 + 5384, (struct _MDL *)a2, &v16, v6 + v5 - v9, v11);
    v14 = v9;
    if ( v9 > 0x1000 )
      v14 = 4096LL;
    memmove(v13, &Src[(unsigned int)v6 - v9], v14);
    NtfsReservedUnmapBuffer(v12, &v16);
    result = (char *)v9;
    v9 -= 4096;
    if ( (unsigned int)result < 0x1000 )
      v9 = 0;
    v8 = v15;
  }
  return result;
}
