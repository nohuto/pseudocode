/*
 * XREFs of ACPIBuildProcessRunMethodPhaseRunMethod
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIReferenceHandleEx
 *     memset
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseRunMethod(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  _OWORD *v3; // rsi
  const char *v5; // rcx
  int v6; // edx
  __int64 *v7; // r14
  char v8; // dl
  const char *v9; // r8
  const char *v10; // rax
  __int64 v11; // rcx
  char v13; // dl
  const char *v14; // r8
  __int64 v15; // rax
  int v16; // r15d
  int v17; // r12d
  __int64 v18; // r13
  volatile signed __int32 *v19; // rcx
  __int64 *v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rtt
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  _OWORD v25[9]; // [rsp+50h] [rbp-39h] BYREF

  v1 = *(_DWORD *)(a1 + 84);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0LL;
  v5 = byte_140073290;
  if ( (v1 & 0x40) != 0 && *(_DWORD *)(a1 + 128) )
  {
    v7 = 0LL;
    v13 = 0;
    v14 = byte_140073290;
    if ( v2 )
    {
      v15 = *(_QWORD *)(v2 + 8);
      v13 = v2;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v14 = *(const char **)(v2 + 608);
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v5 = *(const char **)(v2 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x42u,
        (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        v13,
        v14,
        v5);
    }
    *(_DWORD *)(a1 + 32) = 0;
    goto LABEL_3;
  }
  v6 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 32) = 9;
  v7 = AMLIGetNamedChild(*(__int64 **)(v2 + 760), v6);
  if ( !v7 )
  {
    goto LABEL_3;
  }
  v16 = *(_DWORD *)(a1 + 84);
  v17 = 0;
  v18 = 0LL;
  if ( (v16 & 2) != 0 )
  {
    _m_prefetchw((const void *)(v2 + 8));
    v23 = *(_QWORD *)(v2 + 8);
    do
    {
      v24 = v23;
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8), v23 | 0x20000000000000LL, v23);
    }
    while ( v24 != v23 );
    if ( (v23 & 0x20000000000000LL) != 0 )
    {
      goto LABEL_3;
    }
    goto LABEL_27;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( !*(_DWORD *)(v2 + 552) )
    {
      goto LABEL_3;
    }
    v25[0] = 0LL;
    *(_QWORD *)&v25[2] = 0LL;
    v17 = 1;
    v25[1] = 1uLL;
    WORD1(v25[0]) = 1;
  }
  else
  {
    if ( (v16 & 0x30) == 0 )
    {
      if ( (v16 & 0x80u) != 0 )
      {
        _m_prefetchw((const void *)(v2 + 1008));
        v21 = *(_QWORD *)(v2 + 1008);
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 1008), v21 | 0x4000, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x4000) != 0 )
        {
          goto LABEL_3;
        }
        v18 = a1 + 88;
        *(_OWORD *)(a1 + 88) = 0LL;
        *(_OWORD *)(a1 + 104) = 0LL;
        *(_QWORD *)(a1 + 120) = 0LL;
        v3 = 0LL;
        *(_DWORD *)(a1 + 32) = 8;
      }
      goto LABEL_27;
    }
    *(_DWORD *)(a1 + 84) = v16 | 0x40;
    memset(v25, 0, 0x50uLL);
    WORD1(v25[0]) = 1;
    WORD5(v25[2]) = 1;
    v17 = 2;
    *((_QWORD *)&v25[3] + 1) = ((unsigned __int64)(unsigned __int8)v16 >> 4) & 1;
    *(_QWORD *)&v25[1] = 2LL;
  }
  v3 = v25;
LABEL_27:
  v19 = *(volatile signed __int32 **)(a1 + 56);
  if ( v19 )
  {
    AMLIDereferenceHandleEx(v19);
  }
  *(_QWORD *)(a1 + 56) = v7;
  AMLIReferenceHandleEx((__int64)v7);
  LODWORD(v3) = AMLIAsyncEvalObject(v20, v18, v17, (__int64)v3, ACPIBuildCompleteMustSucceed, a1);
LABEL_3:
  v8 = 0;
  v9 = byte_140073290;
  v10 = byte_140073290;
  if ( v2 )
  {
    v11 = *(_QWORD *)(v2 + 8);
    v8 = v2;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v9 = *(const char **)(v2 + 608);
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v10 = *(const char **)(v2 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x43u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      (char)v3,
      v8,
      v9,
      v10);
  }
  if ( (_DWORD)v3 == 259 )
  {
    LODWORD(v3) = 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed((ULONG_PTR)v7, (int)v3, 0LL, a1);
  }
  if ( v7 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  }
  return (unsigned int)v3;
}
