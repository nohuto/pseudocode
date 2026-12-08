/*
 * XREFs of WppInitUm
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 WppInitUm()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp-10h]

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  while ( v0 )
  {
    v2 = *v1;
    v4 = v2;
    ++v1;
    v5 = 0LL;
    v0->ControlGuid = (LPCGUID)v2;
    result = EtwRegisterTraceGuidsW(
               (__int64)WppControlCallback,
               (__int64)v0,
               v2,
               1LL,
               (__int64)&v4,
               0LL,
               0LL,
               (__int64)&v0->UmRegistrationHandle,
               v4,
               v5);
    v0 = v0->Next;
  }
  return result;
}
