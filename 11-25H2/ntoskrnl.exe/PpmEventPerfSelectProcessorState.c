/*
 * XREFs of PpmEventPerfSelectProcessorState
 * Callers:
 *     PpmPerfSelectProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

int __fastcall PpmEventPerfSelectProcessorState(__int64 a1, int a2, int a3, int a4, char a5)
{
  const EVENT_DESCRIPTOR *v5; // r10
  _DWORD *v6; // rax
  __int64 v7; // rcx
  unsigned __int64 Keyword; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  _DWORD v14[4]; // [rsp+40h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-11h] BYREF
  int *v16; // [rsp+60h] [rbp-1h]
  __int64 v17; // [rsp+68h] [rbp+7h]
  int *v18; // [rsp+70h] [rbp+Fh]
  __int64 v19; // [rsp+78h] [rbp+17h]
  int *v20; // [rsp+80h] [rbp+1Fh]
  __int64 v21; // [rsp+88h] [rbp+27h]
  char *v22; // [rsp+90h] [rbp+2Fh]
  __int64 v23; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+C8h] [rbp+67h] BYREF
  int v25; // [rsp+D0h] [rbp+6Fh] BYREF
  int v26; // [rsp+D8h] [rbp+77h] BYREF

  v26 = a4;
  v25 = a3;
  v24 = a2;
  v14[0] = 0;
  if ( *(_BYTE *)(a1 + 68) )
  {
    v5 = &PPM_ETW_PERF_SELECT_PROCESSOR_STATE;
    LOWORD(v14[0]) = *(unsigned __int8 *)(a1 - 35040);
    BYTE2(v14[0]) = *(_BYTE *)(a1 - 35039);
    *(_QWORD *)&UserData.Size = 3LL;
  }
  else
  {
    v5 = (const EVENT_DESCRIPTOR *)PPM_ETW_PERF_SELECT_PROCESSOR_STATE_HV;
    v14[0] = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    *(_QWORD *)&UserData.Size = 4LL;
  }
  v6 = v14;
  UserData.Ptr = (ULONGLONG)v14;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    v7 = *(_QWORD *)(PpmEtwHandle + 32);
    Keyword = v5->Keyword;
    if ( *(_DWORD *)(v7 + 96) )
    {
      LODWORD(v6) = *(unsigned __int8 *)(v7 + 100);
      if ( v5->Level <= (unsigned __int8)v6 || !(_BYTE)v6 )
      {
        LODWORD(v6) = *(_DWORD *)(v7 + 104);
        if ( ((unsigned __int8)v6 & 0x40) != 0 && !Keyword )
        {
          goto LABEL_12;
        }
        if ( (Keyword & *(_QWORD *)(v7 + 112)) != 0 )
        {
          v9 = *(_QWORD *)(v7 + 120);
          LODWORD(v6) = Keyword & v9;
          if ( (Keyword & v9) == v9 )
          {
            goto LABEL_12;
          }
        }
      }
    }
    if ( *(_WORD *)(PpmEtwHandle + 102) )
    {
      v10 = *(_QWORD *)(PpmEtwHandle + 40);
      v11 = v5->Keyword;
      if ( *(_DWORD *)(v10 + 96) )
      {
        LODWORD(v6) = *(unsigned __int8 *)(v10 + 100);
        if ( v5->Level <= (unsigned __int8)v6 || !(_BYTE)v6 )
        {
          if ( (LODWORD(v6) = *(_DWORD *)(v10 + 104), ((unsigned __int8)v6 & 0x40) != 0) && !v11
            || (v11 & *(_QWORD *)(v10 + 112)) != 0
            && (v12 = *(_QWORD *)(v10 + 120), LODWORD(v6) = v11 & v12, (v11 & v12) == v12) )
          {
LABEL_12:
            v16 = &v24;
            v17 = 4LL;
            v18 = &v25;
            v19 = 4LL;
            v20 = &v26;
            v22 = &a5;
            v21 = 4LL;
            v23 = 4LL;
            LODWORD(v6) = EtwWriteEx(PpmEtwHandle, v5, 0LL, 0, 0LL, 0LL, 5u, &UserData);
          }
        }
      }
    }
  }
  return (int)v6;
}
