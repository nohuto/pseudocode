/*
 * XREFs of KiUnwindUserSspForApcContextCopyBypass
 * Callers:
 *     KiInitializeUserApc
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KiVerifyContextXStateCetUEnabled
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlLocateExtendedFeature
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 */

int __fastcall KiUnwindUserSspForApcContextCopyBypass(__int64 a1)
{
  ULONG v1; // eax
  int result; // eax
  ULONG v4; // ebx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rsp
  void *v8; // rsp
  __int64 v9; // rcx
  _QWORD *ExtendedFeature; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rbx
  ULONG ContextFlags; // [rsp+30h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+34h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  ContextEx = 0LL;
  ContextLength = 0;
  ContextFlags = v1;
  result = RtlpSanitizeContextFlags(&ContextFlags, 1);
  if ( result >= 0 )
  {
    v4 = ContextFlags;
    if ( (ContextFlags & 0x100040) != 0x100040 )
    {
      return -1073741823;
    }
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v5 = ContextLength + 15LL;
      if ( v5 <= ContextLength )
      {
        v5 = 0xFFFFFFFFFFFFFF0LL;
      }
      v6 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
      v7 = alloca(v6);
      v8 = alloca(v6);
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v4, &ContextEx);
      if ( result >= 0 )
      {
        result = RtlpReadExtendedContext(v9, 1, (__int64)ContextEx, v4, a1, 0LL);
        if ( result >= 0 )
        {
          ExtendedFeature = RtlLocateExtendedFeature(ContextEx, 0xBu, 0LL);
          v13 = ExtendedFeature;
          if ( ExtendedFeature && (*(ULONG *)((char *)&ContextFlags + SLODWORD(STACK[0x510]) + 1232) & 0x800LL) != 0 )
          {
            ExtendedFeature[1] -= 8LL;
            result = KiVerifyContextXStateCetUEnabled(ExtendedFeature, (void *)__readmsr(0x6A7u), v11, v12);
            if ( result >= 0 )
            {
              __writemsr(0x6A7u, v13[1]);
              return 0;
            }
            return result;
          }
          return -1073741823;
        }
      }
    }
  }
  return result;
}
