/*
 * XREFs of WfpAleGetServiceSidsFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     RtlUnicodeStringCatString
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleGetServiceSidsFromToken(__int64 a1)
{
  int v2; // r13d
  unsigned __int16 v3; // r15
  int v4; // r12d
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int i; // ebx
  void *v10; // rdi
  unsigned int v11; // ebx
  void *v12; // rdi
  int v13; // r8d
  const char *v14; // rdx
  NTSTATUS v16; // eax
  unsigned __int16 v17; // ax
  NTSTATUS appended; // eax
  NTSTATUS v19; // eax
  UNICODE_STRING Destination; // [rsp+30h] [rbp-48h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING *v22; // [rsp+80h] [rbp+8h]

  v22 = (UNICODE_STRING *)(a1 + 208);
  v2 = 1;
  Destination = 0LL;
  v3 = 0;
  v4 = 1;
  *(_OWORD *)P = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(a1 + 208), 0LL);
  v5 = *(_QWORD *)(a1 + 224);
  v6 = 0LL;
  P[1] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x82uLL, 'SslA');
  if ( !P[1] )
  {
    v6 = WfpReportSysErrorAsNtStatus(v7, "ExAllocatePool2", -1073741801);
  }
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpPoolAllocNonPaged",
        v6);
    }
  }
  else
  {
    memset(P[1], 0, 0x82uLL);
    WORD1(P[0]) = 130;
    for ( i = 0; i < *(_DWORD *)v5; ++i )
    {
      v10 = *(void **)(*(_QWORD *)(v5 + 8) + 16LL * i);
      if ( RtlValidSid(v10) && *RtlSubAuthorityCountSid(v10) && *RtlSubAuthoritySid(v10, 0) == 80 )
      {
        v16 = RtlConvertSidToUnicodeString((PUNICODE_STRING)P, v10, 0);
        if ( v16 )
        {
LABEL_22:
          v13 = v16;
          v14 = "RtlConvertSidToUnicodeString";
          goto LABEL_23;
        }
        if ( (unsigned __int16)(v3 + LOWORD(P[0])) < v3 )
        {
          goto LABEL_45;
        }
        v17 = v3 + LOWORD(P[0]);
        v3 += LOWORD(P[0]);
        if ( !v4 )
        {
          if ( (unsigned __int16)(v17 + 2) < v17 )
          {
            goto LABEL_45;
          }
          v3 = v17 + 2;
        }
        LOWORD(P[0]) = 0;
        v4 = 0;
      }
    }
    if ( !v3 )
    {
      goto LABEL_24;
    }
    if ( (unsigned __int16)(v3 + 2) < v3 )
    {
LABEL_45:
      v13 = -1073741675;
      v14 = "RtlUShortAdd";
LABEL_23:
      v6 = WfpReportSysErrorAsNtStatus(v8, v14, v13);
      goto LABEL_24;
    }
    v6 = WfpPoolAllocNonPaged((unsigned __int16)(v3 + 2), 'SslA', &Destination.Buffer);
    if ( !v6 )
    {
      memset(Destination.Buffer, 0, (unsigned __int16)(v3 + 2));
      Destination.MaximumLength = v3 + 2;
      v11 = 0;
      Destination.Length = 0;
      while ( 1 )
      {
        if ( v11 >= *(_DWORD *)v5 )
        {
          *v22 = Destination;
          goto LABEL_37;
        }
        v12 = *(void **)(*(_QWORD *)(v5 + 8) + 16LL * v11);
        if ( RtlValidSid(v12) && *RtlSubAuthorityCountSid(v12) && *RtlSubAuthoritySid(v12, 0) == 80 )
        {
          if ( !v2 )
          {
            v19 = RtlUnicodeStringCatString(&Destination, L",");
            if ( v19 )
            {
              v13 = v19;
              v14 = "RtlUnicodeStringCatString";
              goto LABEL_23;
            }
          }
          v16 = RtlConvertSidToUnicodeString((PUNICODE_STRING)P, v12, 0);
          if ( v16 )
          {
            goto LABEL_22;
          }
          appended = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)P);
          LOWORD(P[0]) = 0;
          if ( appended )
          {
            v13 = appended;
            v14 = "RtlAppendUnicodeStringToString";
            goto LABEL_23;
          }
          v2 = 0;
        }
        ++v11;
      }
    }
  }
LABEL_24:
  if ( Destination.Buffer )
  {
    WfpNamedPoolFree('SslA', (PVOID *)&Destination.Buffer);
LABEL_37:
    Destination.Buffer = 0LL;
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'SslA');
  }
  return v6;
}
