/*
 * XREFs of KiRaiseException
 * Callers:
 *     NtRaiseException
 * Callees:
 *     __security_check_cookie
 *     KiDispatchException
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetupForInstrumentationReturn
 *     KyRaiseException
 *     memmove
 *     memset_0
 */

int __fastcall KiRaiseException(EXCEPTION_RECORD *a1, CONTEXT_CHUNK *a2, __int64 a3, __int64 a4, char a5)
{
  char PreviousMode; // si
  __int64 p_NumberParameters; // rax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  size_t v13; // r8
  EXCEPTION_RECORD *v14; // rdx
  unsigned __int64 v15; // rax
  int result; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 CurrentIrql; // bl
  unsigned int v20; // [rsp+38h] [rbp-E0h]
  _BYTE v21[24]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-C0h]

  memset_0(v21, 0, 0x98uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    p_NumberParameters = (__int64)&a1->NumberParameters;
    if ( (unsigned __int64)&a1->NumberParameters >= 0x7FFFFFFF0000LL )
    {
      p_NumberParameters = 0x7FFFFFFF0000LL;
    }
    v10 = *(_DWORD *)p_NumberParameters;
    v20 = v10;
    v11 = v10;
    if ( v10 > 0xF )
    {
      return -1073741811;
    }
    v12 = 8 * v10 + 32;
    v13 = (unsigned int)v12;
    v14 = a1;
    v15 = (unsigned __int64)a1 + v12;
    if ( v15 > 0x7FFFFFFF0000LL || v15 < (unsigned __int64)a1 )
    {
      v11 = v20;
      v14 = a1;
    }
    memmove(v21, v14, v13);
    a1 = (EXCEPTION_RECORD *)v21;
    v22 = v11;
  }
  result = KyRaiseException((__int64)a1, a2, a3, a4);
  if ( result >= 0 )
  {
    a1->ExceptionCode &= ~0x10000000u;
    KiDispatchException(a1, a3, a4, PreviousMode, a5);
    if ( PreviousMode )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (CurrentThread->Header.Reserved1 & 2) != 0
        && *(void **)(a4 + 360) != CurrentThread->Process->InstrumentationCallback )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(1uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
        }
        KiSetupForInstrumentationReturn(a4);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    return 0;
  }
  return result;
}
