/*
 * XREFs of PopDiagTraceFxDefaultPepWorkerEnd
 * Callers:
 *     PopPepWork
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     EtwEventEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PopDiagTraceFxDefaultPepWorkerEnd(__int64 a1, int a2, char a3, int a4, int a5)
{
  unsigned __int64 v5; // rax
  int v6; // esi
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int8 *v19; // rdx
  int v20; // ett
  int ActivityId; // [rsp+28h] [rbp-91h]
  int RelatedActivityId; // [rsp+30h] [rbp-89h]
  ULONG UserDataCount; // [rsp+38h] [rbp-81h]
  char v25; // [rsp+48h] [rbp-71h] BYREF
  char v26; // [rsp+49h] [rbp-70h] BYREF
  char v27; // [rsp+4Ah] [rbp-6Fh] BYREF
  int v28; // [rsp+4Ch] [rbp-6Dh] BYREF
  __int64 v29; // [rsp+50h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-61h] BYREF
  char *v31; // [rsp+68h] [rbp-51h]
  __int64 v32; // [rsp+70h] [rbp-49h]
  char *v33; // [rsp+78h] [rbp-41h]
  __int64 v34; // [rsp+80h] [rbp-39h]
  char *v35; // [rsp+88h] [rbp-31h]
  __int64 v36; // [rsp+90h] [rbp-29h]
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+98h] [rbp-21h] BYREF
  int *v38; // [rsp+B8h] [rbp-1h]
  __int64 v39; // [rsp+C0h] [rbp+7h]
  __int64 *v40; // [rsp+C8h] [rbp+Fh]
  __int64 v41; // [rsp+D0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+57h] BYREF
  __int64 v43; // [rsp+118h] [rbp+5Fh] BYREF

  v5 = (unsigned __int64)&retaddr;
  v43 = a1;
  v6 = a5;
  if ( a4 == 2 )
  {
    if ( (unsigned int)dword_140E07710 <= 5 )
    {
      goto LABEL_3;
    }
    LOBYTE(v5) = tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL);
    if ( !(_BYTE)v5 )
    {
      goto LABEL_3;
    }
    v38 = &v28;
    v19 = (unsigned __int8 *)word_14004B20A;
    UserDataCount = 3;
  }
  else
  {
    if ( a4 != 3 )
    {
      goto LABEL_3;
    }
    _m_prefetchw(&PopLogFxDefaultPepWorkerOrphaned);
    LODWORD(v5) = PopLogFxDefaultPepWorkerOrphaned;
    do
    {
      v20 = v5;
      LODWORD(v5) = _InterlockedCompareExchange(&PopLogFxDefaultPepWorkerOrphaned, 0, v5);
    }
    while ( v20 != (_DWORD)v5 );
    if ( !(_DWORD)v5 )
    {
      goto LABEL_3;
    }
    if ( (unsigned int)dword_140E07710 <= 5 )
    {
      goto LABEL_3;
    }
    LOBYTE(v5) = tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL);
    if ( !(_BYTE)v5 )
    {
      goto LABEL_3;
    }
    v29 = 0x1000000LL;
    v38 = &v28;
    v19 = (unsigned __int8 *)&dword_14004B1BC;
    v41 = 8LL;
    v40 = &v29;
    UserDataCount = 4;
  }
  v28 = v6;
  v39 = 4LL;
  LOBYTE(v5) = tlgWriteEx_EtwWriteEx(
                 (__int64)&dword_140E07710,
                 v19,
                 v18,
                 1u,
                 ActivityId,
                 RelatedActivityId,
                 UserDataCount,
                 &v37);
LABEL_3:
  if ( PopDiagHandleRegistered )
  {
    v10 = 256LL;
    if ( PopDiagHandle )
    {
      v11 = *(_QWORD *)(PopDiagHandle + 32);
      if ( *(_DWORD *)(v11 + 96) )
      {
        LOBYTE(v5) = *(_BYTE *)(v11 + 100) - 1;
        if ( (unsigned __int8)v5 > 2u )
        {
          LODWORD(v5) = *(_DWORD *)(v11 + 112);
          if ( (v5 & 0x100) != 0 )
          {
            LOBYTE(v5) = 0;
            if ( (*(_QWORD *)(v11 + 120) & 0x100LL) == *(_QWORD *)(v11 + 120) )
            {
              goto LABEL_17;
            }
          }
        }
      }
      if ( *(_WORD *)(PopDiagHandle + 102) )
      {
        LOBYTE(v5) = EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL);
        if ( (_BYTE)v5 )
        {
          goto LABEL_17;
        }
      }
    }
    if ( PopDiagHandle )
    {
      v12 = *(_QWORD *)(PopDiagHandle + 32);
      if ( *(_DWORD *)(v12 + 96) )
      {
        v5 = *(unsigned int *)(v12 + 112);
        if ( (v5 & v10) != 0 )
        {
          v16 = *(_QWORD *)(v12 + 120);
          LOBYTE(v5) = v10 & v16;
          if ( (v10 & v16) == v16 )
          {
            goto LABEL_17;
          }
        }
      }
      if ( *(_WORD *)(PopDiagHandle + 102) )
      {
        LOBYTE(v5) = EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 1u, v10);
        if ( (_BYTE)v5 )
        {
          goto LABEL_17;
        }
      }
    }
    if ( PopDiagHandle )
    {
      if ( (v13 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v13 + 96))
        && (v5 = *(unsigned int *)(v13 + 112), (v5 & v10) != 0)
        && (v17 = *(_QWORD *)(v13 + 120), LOBYTE(v5) = v10 & v17, (v10 & v17) == v17)
        || *(_WORD *)(PopDiagHandle + 102)
        && (LOBYTE(v5) = EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 1u, v10), (_BYTE)v5) )
      {
LABEL_17:
        if ( a2 )
        {
          if ( a2 == 1 )
          {
            v14 = -1;
          }
          else
          {
            v14 = a3;
            if ( a2 == 3 )
            {
              v14 = -2;
            }
          }
        }
        else
        {
          v14 = -3;
        }
        v25 = v14;
        UserData.Ptr = (ULONGLONG)&v43;
        v31 = &v25;
        v33 = &v26;
        v35 = &v27;
        v26 = a4;
        v27 = v6;
        *(_QWORD *)&UserData.Size = 8LL;
        v32 = 1LL;
        v34 = 1LL;
        v36 = 1LL;
        LOBYTE(v5) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_END);
        if ( (_BYTE)v5 )
        {
          LOBYTE(v5) = EtwWriteEx(
                         PopDiagHandle,
                         &POP_ETW_EVENT_DEFAULT_PEP_WORKER_END,
                         0LL,
                         1u,
                         0LL,
                         0LL,
                         4u,
                         &UserData);
        }
        if ( a4 == 2 )
        {
          LOBYTE(v5) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_RECOVERED);
          if ( !(_BYTE)v5 )
          {
            return v5;
          }
          v15 = &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_RECOVERED;
          goto LABEL_53;
        }
        if ( a4 == 3 )
        {
          LOBYTE(v5) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_ORPHANED);
          if ( (_BYTE)v5 )
          {
            v15 = &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_ORPHANED;
LABEL_53:
            LOBYTE(v5) = EtwWriteEx(PopDiagHandle, v15, 0LL, 1u, 0LL, 0LL, 4u, &UserData);
          }
        }
      }
    }
  }
  return v5;
}
