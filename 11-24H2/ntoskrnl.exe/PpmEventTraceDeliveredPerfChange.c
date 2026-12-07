/*
 * XREFs of PpmEventTraceDeliveredPerfChange
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 *     PpmConvertTimeTo
 */

char __fastcall PpmEventTraceDeliveredPerfChange(__int64 a1, int a2, int a3, int a4, unsigned __int64 a5)
{
  const EVENT_DESCRIPTOR *v5; // rbx
  int *v6; // rax
  __int64 v7; // rcx
  unsigned __int64 Keyword; // r8
  __int64 v9; // rcx
  int *v10; // rax
  int v12; // [rsp+40h] [rbp-21h] BYREF
  ULONGLONG v13; // [rsp+48h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-11h] BYREF
  int *v15; // [rsp+60h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  ULONGLONG *v17; // [rsp+70h] [rbp+Fh]
  __int64 v18; // [rsp+78h] [rbp+17h]
  int *v19; // [rsp+80h] [rbp+1Fh]
  __int64 v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+C8h] [rbp+67h] BYREF
  int v22; // [rsp+D0h] [rbp+6Fh] BYREF
  int v23; // [rsp+D8h] [rbp+77h] BYREF

  v23 = a4;
  v22 = a3;
  v21 = a2;
  v12 = 0;
  if ( *(_BYTE *)(a1 + 68) )
  {
    v5 = &PPM_ETW_DELIVERED_PERF_CHANGE;
    LOWORD(v12) = *(unsigned __int8 *)(a1 - 35040);
    BYTE2(v12) = *(_BYTE *)(a1 - 35039);
    *(_QWORD *)&UserData.Size = 3LL;
  }
  else
  {
    v5 = (const EVENT_DESCRIPTOR *)PPM_ETW_DELIVERED_PERF_CHANGE_HV;
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    *(_QWORD *)&UserData.Size = 4LL;
  }
  v6 = &v12;
  UserData.Ptr = (ULONGLONG)&v12;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    if ( (v7 = *(_QWORD *)(PpmEtwHandle + 32), Keyword = v5->Keyword, *(_DWORD *)(v7 + 96))
      && ((LOBYTE(v6) = *(_BYTE *)(v7 + 100), v5->Level <= (unsigned __int8)v6) || !(_BYTE)v6)
      && ((LODWORD(v6) = *(_DWORD *)(v7 + 104), ((unsigned __int8)v6 & 0x40) != 0) && !Keyword
       || (Keyword & *(_QWORD *)(v7 + 112)) != 0
       && (v9 = *(_QWORD *)(v7 + 120), LOBYTE(v6) = Keyword & v9, (Keyword & v9) == v9))
      || *(_WORD *)(PpmEtwHandle + 102)
      && (LOBYTE(v6) = EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, v5->Level, v5->Keyword), (_BYTE)v6) )
    {
      v13 = PpmConvertTimeTo(a5, 0xF4240uLL);
      v15 = &v21;
      v17 = &v13;
      v16 = 4LL;
      v18 = 8LL;
      v20 = 4LL;
      if ( v5 == &PPM_ETW_DELIVERED_PERF_CHANGE )
      {
        v10 = &v22;
      }
      else
      {
        v10 = &v23;
      }
      v19 = v10;
      LOBYTE(v6) = EtwWriteEx(PpmEtwHandle, v5, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    }
  }
  return (char)v6;
}
