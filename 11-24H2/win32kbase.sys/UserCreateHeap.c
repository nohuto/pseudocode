/*
 * XREFs of UserCreateHeap
 * Callers:
 *     InitCreateSharedSection
 * Callees:
 *     __security_check_cookie
 *     memset
 */

PVOID __fastcall UserCreateHeap(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        NTSTATUS (__cdecl *a5)(PVOID Base, PVOID *CommitAddress, PSIZE_T CommitSize))
{
  SIZE_T v6; // r15
  int v7; // ebx
  __int64 CurrentProcess; // rsi
  __int64 v11; // [rsp+38h] [rbp-89h]
  __int64 v12; // [rsp+40h] [rbp-81h]
  __int64 v13; // [rsp+48h] [rbp-79h]
  _DWORD v14[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v15; // [rsp+58h] [rbp-69h] BYREF
  __int64 v16; // [rsp+60h] [rbp-61h] BYREF
  _RTL_HEAP_PARAMETERS Parameters; // [rsp+70h] [rbp-51h] BYREF

  v6 = (unsigned int)a4;
  v7 = a2;
  v16 = 0LL;
  v14[1] = 0;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  v15 = 0LL;
  LODWORD(v13) = 2;
  LODWORD(v12) = 0x400000;
  LODWORD(v11) = 2;
  v14[0] = v7;
  if ( (int)MmMapViewOfSection(
              a1,
              CurrentProcess,
              (__int64)&v15,
              0LL,
              0x4000LL,
              (__int64)v14,
              (__int64)&v16,
              v11,
              v12,
              v13) < 0 )
  {
    return 0LL;
  }
  MmUnmapViewOfSection(CurrentProcess, v15);
  memset(&Parameters, 0, sizeof(Parameters));
  Parameters.Length = 96;
  Parameters.InitialCommit = 0x4000LL;
  Parameters.InitialReserve = v6;
  Parameters.CommitRoutine = a5;
  return RtlCreateHeap(0x309u, a3, (unsigned int)v6, 0x4000uLL, 0LL, &Parameters);
}
