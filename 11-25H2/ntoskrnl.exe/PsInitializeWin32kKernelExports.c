/*
 * XREFs of PsInitializeWin32kKernelExports
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     KeBugCheckEx
 */

__int64 PsInitializeWin32kKernelExports()
{
  __int64 result; // rax
  ULONG_PTR v1; // rdx
  _QWORD v2[8]; // [rsp+30h] [rbp-40h] BYREF
  int v3; // [rsp+80h] [rbp+10h] BYREF
  __int64 v4; // [rsp+88h] [rbp+18h] BYREF

  v4 = 0LL;
  v3 = 0;
  v2[0] = PspGetFreezeState;
  v2[1] = PsGetProcessUILimits;
  v2[2] = PsGetJobIdentity;
  v2[3] = PsGetUILimitJobProvider;
  v2[4] = PsSystemSetUILimitJobObject;
  v2[5] = SeReportLearningModeViolation;
  v2[6] = SeGetProcessAntiTamperIdentity;
  v2[7] = SeGetProcessAntiTamperUIPolicy;
  result = Win32kGetSupportedExportsVersion((__int64)&v3);
  if ( (_DWORD)result != -1073741637 )
  {
    if ( (int)result < 0 )
    {
      v1 = 72LL;
      goto LABEL_8;
    }
    if ( v3 != 1 )
    {
      LODWORD(result) = -1073741637;
      v1 = 73LL;
      goto LABEL_8;
    }
    v4 = 0x400000001LL;
    result = Win32kKernelExportsSet((__int64)&v4, (__int64)v2, 8LL);
    if ( (int)result < 0 )
    {
      v1 = 74LL;
LABEL_8:
      KeBugCheckEx(0x164u, v1, (int)result, 0LL, 0LL);
    }
  }
  return result;
}
