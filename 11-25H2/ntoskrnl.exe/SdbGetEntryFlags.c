/*
 * XREFs of SdbGetEntryFlags
 * Callers:
 *     SdbpGetExeEntryFlags
 *     SdbReadEntryInformation
 * Callees:
 *     __security_check_cookie
 *     AslGuidToString
 *     AslLogCallPrintf
 *     SdbpQueryAppCompatFlagsByExeID
 */

__int64 __fastcall SdbGetEntryFlags(unsigned int *a1, _DWORD *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _DWORD v7[4]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR v8[40]; // [rsp+40h] [rbp-68h] BYREF

  *a2 = 0;
  v3 = AslGuidToString(v8, 0x27u, a1);
  if ( v3 >= 0 )
  {
    v7[0] = 0;
    if ( (int)SdbpQueryAppCompatFlagsByExeID(v4, v8, 1, v7) >= 0 )
    {
      *a2 = v7[0];
    }
    v7[0] = 0;
    if ( (int)SdbpQueryAppCompatFlagsByExeID(v5, v8, 0, v7) >= 0 )
    {
      *a2 |= v7[0];
    }
    *a2 &= 0xFFFu;
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetEntryFlags", 125LL, (__int64)"Failed to convert EXE id to string [%x]", v3);
  }
  return 1LL;
}
