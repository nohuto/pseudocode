/*
 * XREFs of ?HampSystemQueryUserContextToken@@YAJKPEAXPEA_K@Z
 * Callers:
 *     ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 */

__int64 __fastcall HampSystemQueryUserContextToken(ULONG a1, void *a2, unsigned __int64 *a3)
{
  PSID *Heap; // rdi
  int LastError; // ebx
  int UserContext; // ebx
  int UserContextFromSid; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  ULONG TokenInformationLength; // [rsp+60h] [rbp+20h] BYREF
  HANDLE phToken; // [rsp+78h] [rbp+38h] BYREF

  Heap = 0LL;
  TokenInformationLength = 0;
  StringSid = 0LL;
  phToken = 0LL;
  if ( !a1 )
  {
    if ( ConvertSidToStringSidW(a2, &StringSid) )
    {
      UserContextFromSid = UMgrQueryUserContextFromSid((__int64)StringSid, (__int64)a3);
      UserContext = UserContextFromSid;
      if ( UserContextFromSid >= 0
        || UserContextFromSid == -2147023584 && IsWellKnownSid(a2, WinAccountDefaultSystemManagedSid) )
      {
        goto LABEL_8;
      }
LABEL_23:
      LastError = UserContext | 0xC0000000;
      goto LABEL_9;
    }
    goto LABEL_17;
  }
  if ( !WTSQueryUserToken(a1, &phToken) )
  {
LABEL_17:
    if ( (int)GetLastError() > 0 )
    {
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    }
    else
    {
      LastError = GetLastError();
    }
    goto LABEL_9;
  }
  LastError = NtQueryInformationToken(phToken, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( LastError != -1073741789 )
  {
    goto LABEL_9;
  }
  Heap = (PSID *)HampAllocateHeap(TokenInformationLength);
  if ( Heap )
  {
    LastError = NtQueryInformationToken(phToken, TokenUser, Heap, TokenInformationLength, &TokenInformationLength);
    if ( LastError < 0 )
    {
      goto LABEL_9;
    }
    if ( RtlEqualSid(a2, *Heap) )
    {
      UserContext = UMgrQueryUserContext((__int64)phToken, (__int64)a3);
      if ( UserContext >= 0 )
      {
LABEL_8:
        LastError = 0;
        goto LABEL_9;
      }
      goto LABEL_23;
    }
    LastError = -1073741720;
  }
  else
  {
    LastError = -1073741801;
  }
LABEL_9:
  if ( StringSid )
  {
    LocalFree(StringSid);
  }
  if ( phToken )
  {
    NtClose(phToken);
  }
  if ( Heap )
  {
    HampFreeHeap(Heap);
  }
  return (unsigned int)LastError;
}
