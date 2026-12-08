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

void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  __int64 v4; // rbx
  ULONG64 v8; // rdi
  ULONG v9; // esi
  PCONTEXT_EX v10; // r14
  char v11; // r11
  int v12; // eax
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // rax
  void *v16; // rsp
  PCONTEXT_EX ContextEx; // [rsp+30h] [rbp+0h] BYREF
  PVOID TargetFramea; // [rsp+38h] [rbp+8h]

  v4 = 0LL;
  TargetFramea = TargetFrame;
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) == 1 )
  {
    v8 = 2048LL;
    v9 = 1048651;
  }
  else
  {
    v8 = 0LL;
    v9 = 1048587;
  }
  LODWORD(ContextEx) = 0;
  v10 = (PCONTEXT_EX)v8;
  if ( (int)RtlpValidateContextFlags2(v9, (int *)&ContextEx, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v11 = (char)ContextEx;
    v12 = 1264;
    if ( ((unsigned __int8)ContextEx & 2) != 0 )
    {
      v13 = 2147353560LL;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        ContextEx = (PCONTEXT_EX)(v8 & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL));
        RtlpRemoveArchDisallowedXStateFeatures(v9, &ContextEx);
        v10 = ContextEx;
      }
      v12 = RtlpGetEntireXStateAreaLength2((__int64)v10, v13) + 800;
    }
    v14 = v12 + 32;
    if ( (v11 & 4) == 0 )
    {
      v14 = v12;
    }
    v4 = (unsigned int)(v14 + 15);
  }
  v15 = v4 + 15;
  if ( v4 + 15 <= (unsigned __int64)(unsigned int)v4 )
  {
    v15 = 0xFFFFFFFFFFFFFF0LL;
  }
  v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
  RtlInitializeExtendedContext2((PCONTEXT)&ContextEx, v9, &ContextEx, v8);
  RtlUnwindEx(TargetFramea, TargetIp, ExceptionRecord, ReturnValue, (PCONTEXT)&ContextEx, 0LL);
}
