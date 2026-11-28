/*
 * XREFs of NtfsReadMftExceptionFilter @ 0x1400352D4
 * Callers:
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsReadMftExceptionFilter(__int64 a1, NTSTATUS **a2, __int64 a3, __int64 a4, char a5, char a6)
{
  unsigned int v10; // edx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx

  v10 = **a2;
  if ( NtfsStatusDebugFlags
    && v10
    && v10 != 294
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741608
    && v10 != -1073741802
    && v10 != -1073741807
    && v10 + 2147483643 > 1
    && v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x17078Fu);
  }
  if ( !a5 || !FsRtlIsNtstatusExpected(**a2) || !a6 && !a3 )
    return 0LL;
  v12 = *(_QWORD *)(a1 + 96);
  v13 = 16LL << *(_BYTE *)(v12 + 492);
  v14 = *(_QWORD *)(v12 + 56);
  if ( *(_QWORD *)(v14 + 32) < v13 )
    v13 = *(_QWORD *)(v14 + 32);
  if ( a4 >= v13 )
    return 0LL;
  *(_DWORD *)(a1 + 20) = 0;
  return 1LL;
}
