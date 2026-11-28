/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x14004B674
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, NTSTATUS **a2, unsigned __int64 a3, __int64 a4, _BYTE *a5)
{
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int *v10; // rax
  unsigned __int64 v11; // rcx

  v8 = 1;
  v9 = **a2;
  if ( NtfsStatusDebugFlags
    && v9 != 294
    && v9
    && v9 - 298 > 1
    && v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 0x124811u);
  }
  v10 = (unsigned int *)*a2;
  if ( **a2 != -1073741819 || *((_QWORD *)v10 + 4) || (v11 = *((_QWORD *)v10 + 5), v11 < a3) || v11 >= a3 + a4 )
  {
    *a5 = 0;
    return FsRtlIsNtstatusExpected(**a2) != 0;
  }
  else
  {
    *a5 = 1;
  }
  return v8;
}
