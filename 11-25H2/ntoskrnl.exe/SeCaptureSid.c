/*
 * XREFs of SeCaptureSid
 * Callers:
 *     AlpcpConnectPort
 *     AlpcpPortQueryConnectedSidInfo
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCaptureScopeInstanceId
 *     NtCreateLowBoxToken
 *     NtCreateTokenEx
 *     NtQueryWnfStateData
 *     NtSecureConnectPort
 *     NtSetInformationToken
 *     PspBuildCreateProcessContext
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlLengthRequiredSid
 *     RtlValidSid
 */

__int64 __fastcall SeCaptureSid(_BYTE *Src, char a2, __int64 a3, __int64 a4, int a5, char a6, PSID *a7)
{
  __int64 v8; // rax
  ULONG v9; // eax
  unsigned __int8 v10; // di
  ULONG v11; // eax
  ULONG v12; // ecx
  ULONG v13; // r14d
  PVOID PoolWithTag; // rax
  PSID v15; // rbx
  unsigned __int8 v17; // [rsp+48h] [rbp+10h]

  if ( a2 )
  {
    v8 = (__int64)(Src + 1);
    if ( (unsigned __int64)(Src + 1) >= 0x7FFFFFFF0000LL )
    {
      v8 = 0x7FFFFFFF0000LL;
    }
    v9 = *(unsigned __int8 *)v8;
    v10 = v9;
    v17 = v9;
    v11 = RtlLengthRequiredSid(v9);
    v12 = v11;
    if ( v11 )
    {
      if ( ((unsigned __int8)Src & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&Src[v11] > 0x7FFFFFFF0000LL || &Src[v11] < Src )
      {
        v10 = v17;
        v12 = v11;
      }
    }
  }
  else
  {
    if ( !a6 )
    {
      *a7 = Src;
      return 0LL;
    }
    v10 = Src[1];
    v12 = RtlLengthRequiredSid(v10);
  }
  v13 = v12;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, v12, 'iSeS');
  *a7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  memmove(PoolWithTag, Src, v13);
  *((_BYTE *)*a7 + 1) = v10;
  v15 = *a7;
  if ( RtlValidSid(*a7) )
  {
    return 0LL;
  }
  ExFreePoolWithTag(v15, 0);
  *a7 = 0LL;
  return 3221225592LL;
}
