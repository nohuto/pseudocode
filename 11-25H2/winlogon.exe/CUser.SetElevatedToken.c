/*
 * XREFs of ?SetElevatedToken@CUser@@AEAAKXZ
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callees:
 *     WPP_SF_d
 */

ULONG __fastcall CUser::SetElevatedToken(HANDLE *this)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v6 = 248;
LABEL_10:
      WPP_SF_d(v5->Logger, v6, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids, v2);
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v6 = 249;
      goto LABEL_10;
    }
  }
  return RtlNtStatusToDosError(v3);
}
