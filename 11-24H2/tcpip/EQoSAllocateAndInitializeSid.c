/*
 * XREFs of EQoSAllocateAndInitializeSid @ 0x140262C20
 * Callers:
 *     EQoSDaclDeviceObject @ 0x140262A40 (EQoSDaclDeviceObject.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x14012690C (EQoSAllocatePoolWithTagPriority.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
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
  void *v13; // rax
  void *v14; // rbx
  NTSTATUS v16; // edi

  v12 = RtlLengthRequiredSid(2u);
  v13 = (void *)EQoSAllocatePoolWithTagPriority(64LL, v12, 2018726213LL);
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
          v16);
      }
      ExFreePoolWithTag(v14, 0x78535145u);
      return (unsigned int)v16;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids);
    }
    return 3221225626LL;
  }
}
