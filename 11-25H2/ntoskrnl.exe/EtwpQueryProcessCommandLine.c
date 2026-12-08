/*
 * XREFs of EtwpQueryProcessCommandLine
 * Callers:
 *     EtwpBuildProcessEvent
 *     EtwpTimLogMitigationForProcess
 *     EtwQueryProcessTelemetryInfo
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogProhibitChildProcessCreation
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     EtwTraceAppStateChange
 *     SepLogUnmatchedSessionFlagImpersonationAttempt
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 */

__int64 __fastcall EtwpQueryProcessCommandLine(__int64 a1, UNICODE_STRING *a2)
{
  wchar_t **p_Buffer; // r12
  wchar_t *Buffer; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int16 v8; // si
  unsigned __int16 MaximumLength; // ax
  wchar_t *Pool2; // rax
  __int64 i; // rax
  void *Src[2]; // [rsp+20h] [rbp-48h]
  __m128i v15; // [rsp+30h] [rbp-38h]

  *(_OWORD *)Src = 0LL;
  a2->Length = 0;
  p_Buffer = &a2->Buffer;
  Buffer = a2->Buffer;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 736) + 32LL);
  if ( v5 )
  {
    v15.m128i_i32[1] = 0;
    v6 = v5 + 112;
    if ( v6 >= 0x7FFFFFFF0000LL )
    {
      v6 = 0x7FFFFFFF0000LL;
    }
    v15.m128i_i32[0] = *(_DWORD *)v6;
    v7 = *(_QWORD *)(v6 + 8);
    v15.m128i_i64[1] = v7;
    Src[1] = (void *)v7;
    v8 = _mm_cvtsi128_si32(v15) & 0xFFFE;
    if ( v8 )
    {
      if ( v7 )
      {
        if ( (v7 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v8 > 0x800u )
        {
          v8 = 2048;
        }
      }
      else
      {
        v8 = 0;
      }
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    MaximumLength = a2->MaximumLength;
    if ( MaximumLength )
    {
      if ( v8 >= MaximumLength )
      {
        v8 = a2->MaximumLength;
      }
    }
    else
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'PwtE');
      Buffer = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *p_Buffer = Pool2;
      a2->MaximumLength = v8;
    }
    memmove(Buffer, Src[1], v8);
    for ( i = v8 >> 1; i; --i )
    {
      if ( !*Buffer )
      {
        *Buffer = 32;
      }
      ++Buffer;
    }
    a2->Length = v8;
  }
  return 0;
}
