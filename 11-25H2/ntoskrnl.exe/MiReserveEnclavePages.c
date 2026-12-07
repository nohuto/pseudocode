/*
 * XREFs of MiReserveEnclavePages
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCreateHardwareEnclave
 * Callees:
 *     MiAllocateEnclavePages
 *     MiAppendPageChain
 */

__int64 __fastcall MiReserveEnclavePages(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  MiAllocateEnclavePages(
    a2,
    *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor) + 192LL)
                        + 138LL),
    1,
    a3,
    (__int64 *)&v5);
  if ( !v6 )
  {
    return 3221225495LL;
  }
  MiAppendPageChain(a1 + 96, &v5);
  return 0LL;
}
