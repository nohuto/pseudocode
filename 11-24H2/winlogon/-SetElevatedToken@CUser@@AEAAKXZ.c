/*
 * XREFs of ?SetElevatedToken@CUser@@AEAAKXZ @ 0x14003B94C
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400571E8 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

ULONG __fastcall CUser::SetElevatedToken(HANDLE *this)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  CUser *v5; // rcx
  unsigned __int16 v6; // dx
  int TokenInformation; // [rsp+40h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF
  void *v9; // [rsp+50h] [rbp+18h] BYREF

  ReturnLength = 0;
  TokenInformation = 0;
  v9 = 0LL;
  v2 = NtQueryInformationToken(this[17], TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 248;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v2);
    }
  }
  else if ( TokenInformation == 3 )
  {
    v2 = NtQueryInformationToken(this[17], TokenLinkedToken, &v9, 8u, &ReturnLength);
    v3 = v2;
    if ( v2 >= 0 )
    {
      this[18] = v9;
      return RtlNtStatusToDosError(v3);
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 249;
      goto LABEL_10;
    }
  }
  return RtlNtStatusToDosError(v3);
}
