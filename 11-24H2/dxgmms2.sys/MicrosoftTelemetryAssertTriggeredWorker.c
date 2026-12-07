/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  signed __int64 v8; // rdx
  __int16 v9; // cx
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  unsigned __int64 v12; // rcx
  unsigned int v13; // ebx
  int v14; // r12d
  int v15; // r13d
  _FAST_MUTEX *v16; // rcx
  int v17; // edi
  KIRQL CurrentIrql; // al
  int v19; // edi
  const GUID *v20; // r8
  ULONG v21; // r10d
  __int64 *v22; // rax
  __int64 v23; // [rsp+48h] [rbp-C0h]
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v26; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-A4h] BYREF
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v30; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v33; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v34; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+84h] [rbp-84h] BYREF
  int v36; // [rsp+88h] [rbp-80h] BYREF
  int v37; // [rsp+8Ch] [rbp-7Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+98h] [rbp-70h] BYREF
  int *v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  int *v41; // [rsp+C8h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-38h]
  int *v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  int *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  char v47[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]
  int *v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  int *v52; // [rsp+128h] [rbp+20h]
  __int64 v53; // [rsp+130h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v54; // [rsp+138h] [rbp+30h] BYREF
  int *v55; // [rsp+158h] [rbp+50h]
  __int64 v56; // [rsp+160h] [rbp+58h]
  int *v57; // [rsp+168h] [rbp+60h]
  __int64 v58; // [rsp+170h] [rbp+68h]
  int *v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  int *v61; // [rsp+188h] [rbp+80h]
  __int64 v62; // [rsp+190h] [rbp+88h]
  char v63[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v64; // [rsp+1A8h] [rbp+A0h]
  __int64 v65; // [rsp+1B0h] [rbp+A8h]
  int *v66; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  int *v68; // [rsp+1C8h] [rbp+C0h]
  int v69; // [rsp+1D0h] [rbp+C8h]
  int v70; // [rsp+1D4h] [rbp+CCh]
  char v71[16]; // [rsp+1D8h] [rbp+D0h] BYREF

  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && !(unsigned int)TakeTelemetryAssertsLock() )
  {
    v2 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v2 = (__int64 *)*v2;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v2 )
      {
        break;
      }
      v3 = v2 - 4;
      if ( *(v2 - 4) == a1 )
      {
        goto LABEL_11;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v3 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_36;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v3[2] = 0LL;
    *((_DWORD *)v3 + 6) = 0;
    v3[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v6 = v3 + 4;
    v7 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v6 = g_MicrosoftTelemetryAssertsTriggeredList;
    v3[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v7 + 8) = v6;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v3 + 4);
LABEL_11:
    ++*((_DWORD *)v3 + 4);
    ++*((_DWORD *)v3 + 5);
    v8 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v8 - v3[1]) <= 0xEA60 )
    {
LABEL_36:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    v9 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
    if ( v9 == 267 || v9 == 523 )
    {
      v10 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
      v11 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    }
    else
    {
      v10 = 0;
      v11 = 0;
    }
    if ( a1 < 0x140000000LL || (v12 = 0x140000000LL + v11, v12 <= 0x140000000LL) || a1 > v12 )
    {
      v13 = 0;
    }
    else
    {
      v13 = a1 - 0x40000000;
    }
    v14 = *((_DWORD *)v3 + 4);
    v15 = *((_DWORD *)v3 + 5);
    v16 = g_AssertFastMutex;
    v3[1] = v8;
    v17 = *((_DWORD *)v3 + 6);
    ExReleaseFastMutex(v16);
    if ( (unsigned int)dword_14008F040 > 5 && tlgKeywordOn((__int64)&dword_14008F040, 0x400000000000LL) )
    {
      v24 = 10;
      v55 = &v24;
      v56 = 4LL;
      v57 = (int *)&v25;
      v25 = v13;
      v59 = (int *)&v26;
      v61 = (int *)&v27;
      v58 = 4LL;
      v26 = v10;
      v60 = 4LL;
      v27 = v11;
      v62 = 4LL;
      tlgCreate1Sz_char((__int64)v63, "<unknown>");
      v28 = v14;
      v64 = &v28;
      v66 = &v29;
      v65 = 4LL;
      v29 = v15;
      v67 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      v70 = 0;
      v30 = CurrentIrql;
      v68 = &v30;
      v69 = 4;
      tlgCreate1Sz_char((__int64)v71, "<unknown>");
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14008F040, byte_140076ED0, 0LL, 0LL, 0xBu, &v54);
    }
    if ( dword_14008F078 && !v17 && !KeGetCurrentIrql() )
    {
      LODWORD(v23) = 0;
      v19 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v13, 0LL, v10, v11, 0LL, 0LL, v23);
      if ( (unsigned int)dword_14008F040 > 5 && tlgKeywordOn((__int64)&dword_14008F040, 0x400000000000LL) )
      {
        v40 = 4LL;
        v39 = &v31;
        v31 = 10;
        v41 = (int *)&v32;
        v32 = v13;
        v43 = (int *)&v33;
        v42 = 4LL;
        v45 = (int *)&v34;
        v33 = v10;
        v44 = 4LL;
        v34 = v11;
        v46 = 4LL;
        tlgCreate1Sz_char((__int64)v47, "<unknown>");
        v35 = v14;
        v48 = &v35;
        v49 = 4LL;
        v50 = &v36;
        v36 = v15;
        v52 = &v37;
        v51 = 4LL;
        v37 = v19;
        v53 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14008F040, byte_140076F3D, v20, 0LL, v21, &v38);
      }
      if ( !v19 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v22 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v22 = (__int64 *)*v22;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v22 )
          {
            goto LABEL_36;
          }
          if ( *(v22 - 4) == a1 )
          {
            ++*((_DWORD *)v22 - 2);
            goto LABEL_36;
          }
        }
      }
    }
  }
}
