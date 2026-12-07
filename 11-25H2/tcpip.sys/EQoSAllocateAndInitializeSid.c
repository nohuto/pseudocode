/*
 * XREFs of EQoSAllocateAndInitializeSid
 * Callers:
 *     EQoSDaclDeviceObject
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall EQoSAllocateAndInitializeSid(
        PSID_IDENTIFIER_AUTHORITY IdentifierAuthority,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11)
{
  ULONG v12; // eax
  PVOID v13; // rax
  void *v14; // rbx
  NTSTATUS v16; // edi

  v12 = RtlLengthRequiredSid(2u);
  v13 = EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, v12, 0x78535145u);
  v14 = v13;
  if ( v13 )
  {
    v16 = RtlInitializeSid(v13, IdentifierAuthority, 2u);
    if ( v16 >= 0 )
    {
      *RtlSubAuthoritySid(v14, 1u) = 556;
      *RtlSubAuthoritySid(v14, 0) = 32;
      *a11 = v14;
      return 0LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v16);
      }
      ExFreePoolWithTag(v14, 'xSQE');
      return (unsigned int)v16;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids);
    }
    return 3221225626LL;
  }
}
