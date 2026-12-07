/*
 * XREFs of PpmEventParkNodeRecordedStats
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventParkNodeRecordedStats(__int16 a1, __int64 a2, char a3, __int64 a4, char a5)
{
  _UNKNOWN **v5; // rax
  const GUID *ActivityId; // r10
  __int64 v7; // rcx
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v14; // [rsp+68h] [rbp-21h]
  __int64 v15; // [rsp+70h] [rbp-19h]
  char *v16; // [rsp+78h] [rbp-11h]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h]
  __int64 v19; // [rsp+90h] [rbp+7h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+A0h] [rbp+17h]
  int v22; // [rsp+A4h] [rbp+1Bh]
  char *v23; // [rsp+A8h] [rbp+1Fh]
  __int64 v24; // [rsp+B0h] [rbp+27h]
  __int64 v25; // [rsp+B8h] [rbp+2Fh]
  int v26; // [rsp+C0h] [rbp+37h]
  int v27; // [rsp+C4h] [rbp+3Bh]
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+57h] BYREF
  __int16 v29; // [rsp+E8h] [rbp+5Fh] BYREF
  __int64 v30; // [rsp+F0h] [rbp+67h] BYREF
  char v31; // [rsp+F8h] [rbp+6Fh] BYREF

  v5 = &retaddr;
  v31 = a3;
  v30 = a2;
  v29 = a1;
  ActivityId = 0LL;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    v7 = *(_QWORD *)(PpmEtwHandle + 32);
    v8 = 1LL;
    v9 = 2LL;
    if ( *(_DWORD *)(v7 + 96) )
    {
      LOBYTE(v5) = *(_BYTE *)(v7 + 100) - 1;
      if ( (unsigned __int8)v5 > 3u )
      {
        LODWORD(v5) = *(_DWORD *)(v7 + 104);
        if ( (*(_BYTE *)(v7 + 112) & 2) != 0 )
        {
          v10 = *(_QWORD *)(v7 + 120);
          LOBYTE(v5) = v10 & 2;
          if ( (v10 & 2) == v10 )
          {
            goto LABEL_9;
          }
        }
      }
    }
    if ( *(_WORD *)(PpmEtwHandle + 102) )
    {
      LOBYTE(v5) = EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, 5u, 2LL);
      if ( (_BYTE)v5 )
      {
LABEL_9:
        *(_QWORD *)&UserData.Size = v9;
        v11 = *(_DWORD *)(a4 + 48);
        UserData.Ptr = (ULONGLONG)&v29;
        v14 = &v30;
        v16 = &v31;
        v20 = *(_QWORD *)(a4 + 8);
        v23 = &a5;
        v25 = *(_QWORD *)(a4 + 16);
        v18 = a4 + 48;
        v21 = 8 * v11;
        v26 = 8 * v11;
        v15 = 8LL;
        v17 = v8;
        v19 = 4LL;
        v22 = (int)ActivityId;
        v24 = v8;
        v27 = (int)ActivityId;
        LOBYTE(v5) = EtwWriteEx(
                       PpmEtwHandle,
                       &PPM_ETW_PARK_NODE_STATS_V2,
                       0LL,
                       0,
                       ActivityId,
                       ActivityId,
                       7u,
                       &UserData);
      }
    }
  }
  return (char)v5;
}
