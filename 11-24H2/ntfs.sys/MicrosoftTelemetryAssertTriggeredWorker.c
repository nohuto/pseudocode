/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const char *a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // r15
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int ImageTuple; // eax
  __int64 v17; // r10
  unsigned int v18; // r12d
  int v19; // r14d
  unsigned int v20; // ebx
  const char *v21; // rdi
  int v22; // r13d
  const char *v23; // r9
  int v24; // r11d
  const char *v25; // rdx
  const char *v26; // rax
  const char *v27; // r9
  unsigned int v28; // r11d
  const char *v29; // rdx
  KIRQL v30; // al
  const char *v31; // rax
  int v32; // r15d
  const GUID *v33; // r9
  const GUID *v34; // r9
  __int64 *v35; // rax
  unsigned int v36; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+6Ch] [rbp-94h] BYREF
  int v44; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v45; // [rsp+74h] [rbp-8Ch]
  int v46; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v47; // [rsp+7Ch] [rbp-84h] BYREF
  int v48; // [rsp+80h] [rbp-80h]
  int v49; // [rsp+84h] [rbp-7Ch]
  __int64 v50; // [rsp+88h] [rbp-78h]
  const char *v51; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v52[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  int *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  int *v57; // [rsp+E0h] [rbp-20h]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  int *v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  _BYTE v61[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]
  int *v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  int *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  _BYTE v68[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  int *v71; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  char v73[16]; // [rsp+170h] [rbp+70h] BYREF

  v50 = a6;
  v49 = a4;
  v48 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
      {
        break;
      }
      v10 = v9 - 4;
      if ( *(v9 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_53;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v13 = v10 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
LABEL_10:
    ++*((_DWORD *)v10 + 4);
    ++*((_DWORD *)v10 + 5);
    v15 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v46 = 0;
    v36 = 0;
    if ( (unsigned __int64)(v15 / 10000 - v10[1]) <= 0xEA60 )
    {
LABEL_53:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v15, &v46, &v36);
    v18 = v36;
    v19 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v36 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v36 )
    {
      v20 = a1 - 0x40000000;
    }
    else
    {
      v20 = 0;
    }
    v45 = *((_DWORD *)v10 + 4);
    v36 = *((_DWORD *)v10 + 5);
    v44 = *((_DWORD *)v10 + 6);
    v10[1] = v17;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v21 = "<unknown>";
    if ( !a3 )
    {
      a3 = (const char *)g_ModuleName;
    }
    v51 = a3;
    v22 = v46;
    if ( v48 )
    {
      if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
      {
        v46 = v24;
        v53 = &v46;
        v25 = "<unknown>";
        v54 = 4LL;
        v55 = (int *)&v47;
        v47 = v20;
        v56 = 4LL;
        v57 = &v43;
        v58 = 4LL;
        v43 = v19 != 0 ? v22 : 0;
        v60 = 4LL;
        v59 = &v37;
        v37 = v19 != 0 ? v18 : 0;
        if ( v23 )
        {
          v25 = v23;
        }
        tlgCreate1Sz_char((__int64)v61, v25);
        v62 = (int *)&v38;
        v39 = v36;
        v64 = &v39;
        v38 = v45;
        v63 = 4LL;
        v65 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = &CurrentIrql;
        v67 = 4LL;
        tlgCreate1Sz_char((__int64)v68, v51);
        v69 = &v41;
        v42 = a5;
        v71 = (int *)&v42;
        v26 = (const char *)v50;
        v41 = v49;
        v70 = 4LL;
        if ( !v50 )
        {
          v26 = "<unknown>";
        }
        v72 = 4LL;
        tlgCreate1Sz_char((__int64)v73, v26);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_14007663E, 0LL, 0LL, 0xEu, v52);
      }
    }
    else if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
    {
      v42 = v28;
      v53 = (int *)&v42;
      v29 = "<unknown>";
      v54 = 4LL;
      v55 = &v41;
      v41 = v20;
      v56 = 4LL;
      v57 = &CurrentIrql;
      v58 = 4LL;
      CurrentIrql = v19 != 0 ? v22 : 0;
      v60 = 4LL;
      v59 = &v39;
      v39 = v19 != 0 ? v18 : 0;
      if ( v27 )
      {
        v29 = v27;
      }
      tlgCreate1Sz_char((__int64)v61, v29);
      v62 = (int *)&v38;
      v37 = v36;
      v64 = &v37;
      v38 = v45;
      v63 = 4LL;
      v65 = 4LL;
      v30 = KeGetCurrentIrql();
      v67 = 4LL;
      v43 = v30;
      p_CurrentIrql = &v43;
      v31 = (const char *)v50;
      if ( !v50 )
      {
        v31 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v68, v31);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_14007678E, 0LL, 0LL, 0xBu, v52);
    }
    if ( dword_1400B7078 && !v44 && !KeGetCurrentIrql() )
    {
      v32 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v20);
      if ( v48 )
      {
        if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
        {
          v44 = 10;
          v53 = &v44;
          v55 = (int *)&v42;
          v54 = 4LL;
          v42 = v20;
          v57 = &v41;
          v56 = 4LL;
          v41 = v19 != 0 ? v22 : 0;
          v58 = 4LL;
          v60 = 4LL;
          CurrentIrql = v19 != 0 ? v18 : 0;
          v59 = &CurrentIrql;
          if ( g_ModuleName )
          {
            v21 = (const char *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v61, v21);
          v39 = v45;
          v62 = &v39;
          v38 = v36;
          v64 = (int *)&v38;
          p_CurrentIrql = &v37;
          v63 = 4LL;
          v65 = 4LL;
          v37 = v32;
          v67 = 4LL;
          tlgCreate1Sz_char((__int64)v68, v51);
          v43 = v49;
          v69 = &v43;
          v47 = a5;
          v71 = (int *)&v47;
          v70 = 4LL;
          v72 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_1400766E8, 0LL, v33, 0xDu, v52, 0LL, 0LL, 0);
        }
      }
      else if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
      {
        v44 = 10;
        v53 = &v44;
        v55 = (int *)&v42;
        v54 = 4LL;
        v42 = v20;
        v57 = &v41;
        v56 = 4LL;
        v41 = v19 != 0 ? v22 : 0;
        v58 = 4LL;
        v60 = 4LL;
        CurrentIrql = v19 != 0 ? v18 : 0;
        v59 = &CurrentIrql;
        if ( g_ModuleName )
        {
          v21 = (const char *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v61, v21);
        v39 = v45;
        v62 = &v39;
        v38 = v36;
        v64 = (int *)&v38;
        p_CurrentIrql = &v37;
        v63 = 4LL;
        v65 = 4LL;
        v37 = v32;
        v67 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_1400767FB, 0LL, v34, 0xAu, v52, 0LL, 0LL, 0);
      }
      if ( !v32 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v35 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v35 = (__int64 *)*v35;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v35 )
          {
            goto LABEL_53;
          }
          if ( *(v35 - 4) == a1 )
          {
            ++*((_DWORD *)v35 - 2);
            goto LABEL_53;
          }
        }
      }
    }
  }
}
