/*
 * XREFs of PiIsDriverBlocked
 * Callers:
 *     PiLookupInDDB
 * Callees:
 *     __security_check_cookie
 *     ExIsProcessorFeaturePresent
 *     KeIsKernelCetEnabled
 *     PiIsHVCIEnabled
 *     PiNotifyCiDriverBlocked
 *     PiUpdateDriverDBCache
 *     PnpLogEvent
 *     PnpTraceDriverBlocked
 *     RtlInitUnicodeString
 *     SdbGetDatabaseMatch
 *     SdbQueryDataEx
 *     SdbReadEntryInformation
 *     VslGetNestedPageProtectionFlags
 *     wcsrchr
 */

__int64 __fastcall PiIsDriverBlocked(__int64 a1, __int64 a2, void *a3, unsigned int a4, __int128 *a5)
{
  const WCHAR *v6; // rdx
  unsigned int DatabaseMatch; // eax
  __int64 v9; // r8
  unsigned int v10; // r13d
  char v11; // di
  unsigned int v12; // ebx
  BOOLEAN IsProcessorFeaturePresent; // al
  wchar_t *v14; // rax
  const WCHAR *v15; // rdi
  int v16; // edx
  __int64 v18; // [rsp+30h] [rbp-61h]
  unsigned int v19; // [rsp+40h] [rbp-51h] BYREF
  int v20; // [rsp+44h] [rbp-4Dh] BYREF
  int v21; // [rsp+48h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-41h] BYREF
  void *v23; // [rsp+60h] [rbp-31h]
  __int128 v24[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v25; // [rsp+88h] [rbp-9h]

  v19 = 0;
  v25 = 0LL;
  v6 = *(const WCHAR **)(a2 + 8);
  v23 = a3;
  memset(v24, 0, sizeof(v24));
  DatabaseMatch = SdbGetDatabaseMatch(a1, v6, (__int64)a3, (__int64)a3, a4);
  v10 = DatabaseMatch;
  if ( !DatabaseMatch )
  {
    v12 = 0;
LABEL_37:
    PiUpdateDriverDBCache(a2, v23, v9, v12, v24);
    if ( v12 + 1073740949 <= 1 )
    {
      if ( a5 )
      {
        v16 = v19;
        *a5 = v24[0];
        if ( (v16 & 0x70) != 0 )
        {
          PiNotifyCiDriverBlocked(a5, v16, (const void **)a2);
        }
      }
    }
    return v12;
  }
  v20 = 4;
  v21 = 4;
  if ( (unsigned int)SdbQueryDataEx(a1, DatabaseMatch, v9, &v21, &v19, (__int64)&v20, v18) )
  {
    goto LABEL_23;
  }
  v11 = v19;
  v12 = 0;
  if ( (v19 & 0x40) != 0 )
  {
    if ( (VslGetNestedPageProtectionFlags(0LL) & 0x4000) != 0 )
    {
      v11 = 64;
      v12 = -1073740949;
      v19 = 64;
    }
    else
    {
      v11 = v19;
    }
  }
  if ( (v11 & 0x20) != 0 && KeIsKernelCetEnabled() )
  {
    v11 = 32;
    v12 = -1073740949;
    v19 = 32;
  }
  if ( (v11 & 0x10) != 0 )
  {
    if ( PiIsHVCIEnabled() )
    {
      v11 = 16;
      v12 = -1073740949;
      v19 = 16;
    }
    else
    {
      v11 = v19;
    }
  }
  if ( (v11 & 0x70) == 0 )
  {
    if ( (v11 & 4) == 0
      || (IsProcessorFeaturePresent = ExIsProcessorFeaturePresent(9u), v11 = v19, IsProcessorFeaturePresent) )
    {
      v12 = ((v11 & 1) != 0) - 1073740949;
    }
  }
  if ( (v11 & 8) != 0
    && (PnpSetupInProgress || PnpSetupOOBEInProgress || PnpSetupUpgradeInProgress || PnpSetupRollbackActiveInProgress) )
  {
LABEL_23:
    v12 = -1073740949;
  }
  if ( !(unsigned int)SdbReadEntryInformation(a1, v10, (__int64)v24) && (PiLoggedErrorEventsMask & 0x100) == 0 )
  {
    PiLoggedErrorEventsMask |= 0x100u;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"READ DRIVER ID FAILED");
    PnpLogEvent((const void **)&DestinationString, 0LL, -1073740947, 0LL, 0);
  }
  if ( v12 == -1073740949 || v12 == -1073740948 )
  {
    v14 = wcsrchr(*(const wchar_t **)(a2 + 8), 0x5Cu);
    v15 = v14 ? v14 + 1 : *(const WCHAR **)(a2 + 8);
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, v15);
    PnpLogEvent((const void **)&DestinationString, 0LL, v12, v24, 0x10u);
    PnpTraceDriverBlocked((__int64)v15, (__int64)v24, v19, v12);
    if ( v12 == -1073740949 )
    {
      goto LABEL_37;
    }
  }
  if ( v12 == -1073740948 || !v12 )
  {
    goto LABEL_37;
  }
  return v12;
}
