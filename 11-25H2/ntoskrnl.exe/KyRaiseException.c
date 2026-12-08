/*
 * XREFs of KyRaiseException
 * Callers:
 *     KiRaiseException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextToKframes
 *     KeVerifyContextRecord
 *     KeVerifyContextXStateCetU
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 *     RtlpValidateContextXStateDisabledFeatures
 */

int __fastcall KyRaiseException(EXCEPTION_RECORD *a1, CONTEXT_CHUNK *a2, __int64 a3, __int64 a4)
{
  CONTEXT_CHUNK *p_XState; // rsi
  char PreviousMode; // r15
  __int64 v7; // rax
  int result; // eax
  ULONG v9; // ebx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  __int64 v14; // rcx
  PCONTEXT_EX v15; // rsi
  struct _KTHREAD *CurrentThread; // r14
  int v17; // r12d
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v19; // cl
  int v20; // r14d
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-10h]
  __int64 v23; // [rsp+20h] [rbp-10h]
  ULONG ContextFlags; // [rsp+30h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+34h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF
  __int64 v27; // [rsp+40h] [rbp+10h]
  __int64 v28; // [rsp+48h] [rbp+18h]
  __int128 v29; // [rsp+50h] [rbp+20h] BYREF
  __int64 v30; // [rsp+60h] [rbp+30h]

  v27 = a4;
  v28 = a3;
  p_XState = a2;
  ContextEx = 0LL;
  ContextLength = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_11;
  }
  v7 = (__int64)&a2[6];
  if ( (unsigned __int64)&a2[6] >= 0x7FFFFFFF0000LL )
  {
    v7 = 0x7FFFFFFF0000LL;
  }
  ContextFlags = *(_DWORD *)v7;
  result = RtlpSanitizeContextFlags(&ContextFlags, PreviousMode);
  if ( result >= 0 )
  {
    v9 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v10 = ContextLength + 15LL;
      if ( v10 <= ContextLength )
      {
        v10 = 0xFFFFFFFFFFFFFF0LL;
      }
      v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = alloca(v11);
      v13 = alloca(v11);
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v9, &ContextEx);
      if ( result >= 0 )
      {
        v23 = (__int64)p_XState;
        v15 = ContextEx;
        result = RtlpReadExtendedContext(v14, 1, ContextEx, v9, v23, 0LL);
        if ( result >= 0 )
        {
          p_XState = &v15[-39].XState;
LABEL_11:
          CurrentThread = KeGetCurrentThread();
          v17 = 1;
          CurrentIrql = KeGetCurrentIrql();
          if ( !CurrentIrql )
          {
            v19 = KeGetCurrentIrql();
            __writecr8(1uLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = 1;
              KiRaiseIrqlProcessIrqlFlags(v19, (int)a2);
            }
          }
          if ( PreviousMode )
          {
            if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
            {
              ContextEx = 0LL;
              if ( (int)KeVerifyContextXStateCetU((__int64)CurrentThread, p_XState, &ContextEx) < 0
                || (v29 = 0LL,
                    v30 = 0LL,
                    (int)KeVerifyContextRecord(
                           (__int64)CurrentThread,
                           (__int64)p_XState,
                           (unsigned int *)&v29,
                           (unsigned __int64 *)&ContextEx) < 0) )
              {
                a1->ExceptionFlags |= 1u;
                v17 = 0;
              }
            }
          }
          v20 = RtlpValidateContextXStateDisabledFeatures((__int64)p_XState, CurrentThread->ExtendedFeatureDisableMask);
          if ( v20 >= 0 )
          {
            v21 = v27;
            *(_BYTE *)(v27 + 43) = 1;
            v20 = 0;
            if ( v17 )
            {
              LOBYTE(v22) = PreviousMode;
              KeContextToKframes(v21, v28, (__int64)p_XState, p_XState[6].Offset, v22);
            }
          }
          if ( !CurrentIrql )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
            }
            __writecr8(0LL);
          }
          return v20;
        }
      }
    }
  }
  return result;
}
