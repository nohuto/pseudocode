/*
 * XREFs of HalpMcUpdateMicrocode
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpLoadMicrocodeSerialized
 *     HalpMcLoadMicrocodeWorker
 *     HalpPostSleepMP
 *     HalpProcInitSystem
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     PrExtApplyPatch
 */

__int64 __fastcall HalpMcUpdateMicrocode(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned int BugCheckParameter1; // [rsp+30h] [rbp-28h]

  result = PrExtApplyPatch(a1, (unsigned int)McMicrocodePatchRecordSize);
  if ( (_DWORD)result == -1073741762 )
  {
    _RAX = 1LL;
    __asm { cpuid }
    BugCheckParameter1 = _RAX;
    if ( KeGetCurrentPrcb()->CpuVendor == 1 )
    {
      v7 = __readmsr(0x8Bu);
      LODWORD(v8) = v7;
      goto LABEL_6;
    }
    if ( KeGetCurrentPrcb()->CpuVendor == 2 )
    {
      v8 = __readmsr(0x8Bu) >> 32;
LABEL_6:
      KeBugCheckEx(0x17Eu, BugCheckParameter1, 0LL, (unsigned int)v8, KeGetCurrentPrcb()->Number);
    }
    return 3221226080LL;
  }
  return result;
}
