/*
 * XREFs of GetRuntimeAttestationReport @ 0x18018F6A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetRuntimeAttestationReport(__int128 *a1, __int16 a2, __int64 a3, void *a4, PULONG ReturnLength)
{
  ULONG SystemInformationLength; // eax
  __int128 v7; // xmm1
  int SystemInformation; // eax
  _WORD InputBuffer[2]; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+34h] [rbp-44h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int128 v12; // [rsp+40h] [rbp-38h]
  __int128 v13; // [rsp+50h] [rbp-28h]

  v12 = 0LL;
  v13 = 0LL;
  if ( !ReturnLength || !a3 || (a3 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    goto LABEL_7;
  SystemInformationLength = *ReturnLength;
  if ( a4 )
  {
    if ( !SystemInformationLength || !a1 )
      goto LABEL_7;
  }
  else if ( SystemInformationLength )
  {
LABEL_7:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  if ( a2 != 1 )
    goto LABEL_7;
  InputBuffer[0] = 1;
  InputBuffer[1] = 1;
  v10 = 0;
  v11 = a3;
  if ( a1 )
  {
    v7 = a1[1];
    v12 = *a1;
    v13 = v7;
  }
  SystemInformation = NtQuerySystemInformationEx(
                        MaxSystemInfoClass|SystemCallCountInformation,
                        InputBuffer,
                        0x30u,
                        a4,
                        SystemInformationLength,
                        ReturnLength);
  if ( SystemInformation < 0 )
  {
    BaseSetLastNTError(SystemInformation);
    return 0LL;
  }
  return 1LL;
}
