/*
 * XREFs of EQoSDaclDeviceObject @ 0x140262A40
 * Callers:
 *     EQoSRegisterDevice @ 0x140134650 (EQoSRegisterDevice.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     EQoSCreateSecurityDescriptor @ 0x140256EA0 (EQoSCreateSecurityDescriptor.c)
 *     EQoSFreeSecurityDescriptor @ 0x140257208 (EQoSFreeSecurityDescriptor.c)
 *     EQoSAllocateAndInitializeSid @ 0x140262C20 (EQoSAllocateAndInitializeSid.c)
 */

__int64 __fastcall EQoSDaclDeviceObject(__int64 a1)
{
  int v2; // eax
  ACCESS_MASK v3; // r8d
  int v4; // ebx
  int v5; // eax
  PDEVICE_OBJECT v6; // r10
  unsigned __int16 v7; // dx
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-79h]
  int v11; // [rsp+28h] [rbp-71h]
  int v12; // [rsp+30h] [rbp-69h]
  int v13; // [rsp+38h] [rbp-61h]
  int v14; // [rsp+40h] [rbp-59h]
  int v15; // [rsp+48h] [rbp-51h]
  _OWORD SecurityDescriptor[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v17; // [rsp+80h] [rbp-19h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+88h] [rbp-11h] BYREF
  int v19; // [rsp+90h] [rbp-9h] BYREF
  PVOID P; // [rsp+98h] [rbp-1h] BYREF
  int v21; // [rsp+A0h] [rbp+7h]
  PSID SeAliasAdminsSid; // [rsp+A8h] [rbp+Fh]
  int v23; // [rsp+B0h] [rbp+17h]
  PSID SeLocalSystemSid; // [rsp+B8h] [rbp+1Fh]
  int v25; // [rsp+C0h] [rbp+27h]
  PSID SeNetworkServiceSid; // [rsp+C8h] [rbp+2Fh]
  int v27; // [rsp+D0h] [rbp+37h]
  PSID SeLocalServiceSid; // [rsp+D8h] [rbp+3Fh]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  P = 0LL;
  v17 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v19 = 0x10000000;
  v21 = 0x10000000;
  v23 = 0x10000000;
  v25 = 0x10000000;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  v27 = 0x10000000;
  v2 = EQoSAllocateAndInitializeSid(&IdentifierAuthority, v10, v11, v12, v13, v14, v15, (__int64)&P);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v5 = EQoSCreateSecurityDescriptor(SecurityDescriptor, (__int64)&v19, v3);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
      EQoSFreeSecurityDescriptor(SecurityDescriptor);
      if ( v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_18;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_18;
      }
      v7 = 14;
      v8 = v4;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_18;
      }
      v7 = 13;
      v8 = v5;
    }
    WPP_SF_d(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v8);
LABEL_18:
    ExFreePoolWithTag(P, 0x78535145u);
    return (unsigned int)v4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
  }
  return (unsigned int)v4;
}
