/*
 * XREFs of NtSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetTimerObject
 *     ExpSetTimerObject2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 */

NTSTATUS NtSetTimer(
        HANDLE TimerHandle,
        PLARGE_INTEGER DueTime,
        PTIMER_APC_ROUTINE TimerApcRoutine,
        PVOID TimerContext,
        BOOLEAN ResumeTimer,
        LONG Period,
        PBOOLEAN PreviousState)
{
  PLARGE_INTEGER v9; // r14
  bool v11; // r15
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v13; // rax
  BOOLEAN v14; // al
  int v15; // ebx
  struct _OBJECT_TYPE *v16; // rax
  int v17; // eax
  NTSTATUS result; // eax
  char v19; // [rsp+50h] [rbp-48h] BYREF
  PVOID P; // [rsp+58h] [rbp-40h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h] BYREF
  PVOID Object[3]; // [rsp+68h] [rbp-30h] BYREF

  v9 = DueTime;
  v21 = 0LL;
  v19 = 0;
  P = 0LL;
  v11 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)DueTime < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)DueTime;
    }
    v21 = *(_QWORD *)v13;
    v9 = (PLARGE_INTEGER)&v21;
    Object[1] = &v21;
    v14 = ResumeTimer;
  }
  else
  {
    v14 = ResumeTimer;
    if ( ResumeTimer )
    {
      v11 = PoPowerDownActionInProgress != 0;
    }
  }
  if ( Period < 0 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( !v14
    || v11
    || (result = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 1, (bool *)&v19, (__int64 *)&P), result >= 0) )
  {
    Object[0] = 0LL;
    v15 = ObReferenceObjectByHandle(TimerHandle, 2u, 0LL, PreviousMode, Object, 0LL);
    if ( v15 >= 0 )
    {
      v16 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)Object[0] - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(LOWORD(Object[0]) - 48) >> 8)];
      if ( v16 == ExpIRTimerObjectType )
      {
        if ( TimerApcRoutine || TimerContext || P || PreviousState )
        {
          ObfDereferenceObjectWithTag(Object[0], 'tlfD');
          v15 = -1073741811;
          goto LABEL_28;
        }
        v17 = ExpSetTimerObject2((ULONG_PTR)Object[0], (__int64 *)v9, 10000LL * (unsigned int)Period, 0LL);
      }
      else
      {
        if ( v16 != ExTimerObjectType )
        {
          ObfDereferenceObjectWithTag(Object[0], 'tlfD');
          v15 = -1073741788;
          goto LABEL_28;
        }
        v17 = ExpSetTimerObject(
                (ULONG_PTR)Object[0],
                PreviousMode,
                (__int64 *)v9,
                (__int64)TimerApcRoutine,
                (__int64)TimerContext,
                (__int64)P,
                v19,
                Period,
                0,
                PreviousState);
      }
      v15 = v17;
    }
    if ( v15 >= 0 && v15 != 1073741861 )
    {
LABEL_14:
      if ( v15 >= 0 && v11 )
      {
        return STATUS_TIMER_RESUME_IGNORED;
      }
      return v15;
    }
LABEL_28:
    if ( P )
    {
      PoDestroyReasonContext(P);
    }
    goto LABEL_14;
  }
  return result;
}
