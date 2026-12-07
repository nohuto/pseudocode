/*
 * XREFs of RtlUnwind
 * Callers:
 *     __longjmp_internal
 *     _local_unwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlInitializeExtendedContext2
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 *     RtlUnwindEx
 */

void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  __int64 v4; // rbx
  ULONG v8; // edi
  PCONTEXT_EX v10; // rsi
  char v11; // r11
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rax
  void *v15; // rsp
  int ContextRecord; // [rsp+30h] [rbp+0h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF

  v4 = 0LL;
  ContextRecord = 0;
  v8 = 1048587;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v8 = 1048715;
  }
  v10 = 0LL;
  ContextEx = 0LL;
  if ( (int)RtlpValidateContextFlags2(v8, &ContextRecord, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v11 = ContextRecord;
    v12 = 1264;
    if ( (ContextRecord & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        RtlpRemoveArchDisallowedXStateFeatures(v8, &ContextEx);
        v10 = ContextEx;
      }
      v12 = RtlpGetEntireXStateAreaLength2((__int64)v10, 0xFFFFF780000003D8uLL) + 800;
    }
    v13 = v12 + 32;
    if ( (v11 & 4) == 0 )
    {
      v13 = v12;
    }
    v4 = (unsigned int)(v13 + 15);
  }
  v14 = v4 + 15;
  if ( v4 + 15 <= (unsigned __int64)(unsigned int)v4 )
  {
    v14 = 0xFFFFFFFFFFFFFF0LL;
  }
  v15 = alloca(v14 & 0xFFFFFFFFFFFFFFF0uLL);
  RtlInitializeExtendedContext2((PCONTEXT)&ContextRecord, v8, &ContextEx, 0LL);
  RtlUnwindEx(TargetFrame, TargetIp, ExceptionRecord, ReturnValue, (PCONTEXT)&ContextRecord, 0LL);
}
