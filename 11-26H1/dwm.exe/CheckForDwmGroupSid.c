/*
 * XREFs of ?CheckForDwmGroupSid@@YAJXZ
 * Callers:
 *     wWinMain
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 CheckForDwmGroupSid(void)
{
  NTSTATUS v0; // ebx
  signed __int32 v1; // ebx
  signed __int32 LastError; // eax
  ULONG SubAuthority2; // [rsp+20h] [rbp-60h]
  BOOL IsMember; // [rsp+60h] [rbp-20h] BYREF
  PSID SidToCheck; // [rsp+68h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  SidToCheck = 0LL;
  IsMember = 0;
  v0 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x5Au, 0, 0, 0, 0, 0, 0, 0, &SidToCheck);
  if ( v0 < 0 )
  {
    v1 = v0 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v1, 0x20u, 0LL);
    goto LABEL_12;
  }
  SetLastError(0);
  if ( CheckTokenMembership(0LL, SidToCheck, &IsMember) )
  {
    v1 = 0;
    if ( IsMember )
    {
      goto LABEL_12;
    }
    v1 = -2147024891;
    SubAuthority2 = 38;
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
    }
    SubAuthority2 = 34;
    if ( v1 >= 0 )
    {
      v1 = -2003304445;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v1, SubAuthority2, 0LL);
LABEL_12:
  if ( SidToCheck )
  {
    RtlFreeSid(SidToCheck);
  }
  return (unsigned int)v1;
}
