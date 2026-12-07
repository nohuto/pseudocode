/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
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
        _BYTE *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // r15
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  __int64 v11; // rcx
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int ImageTuple; // eax
  __int64 v17; // r10
  __int64 v18; // r12
  int v19; // r14d
  unsigned int v20; // ebx
  char *v21; // rdi
  __int64 v22; // r13
  char *v23; // r8
  unsigned int v24; // r10d
  char *v25; // rdx
  char *v26; // rax
  char *v27; // r8
  unsigned int v28; // r10d
  char *v29; // rdx
  KIRQL v30; // al
  char *v31; // rax
  unsigned int v32; // r15d
  const GUID *v33; // r8
  const GUID *v34; // r8
  __int64 *v35; // rax
  __int64 v36; // [rsp+40h] [rbp-C0h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v39; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v44; // [rsp+6Ch] [rbp-94h] BYREF
  int v45; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v46; // [rsp+74h] [rbp-8Ch]
  unsigned int v47; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h]
  unsigned int v50; // [rsp+84h] [rbp-7Ch]
  __int64 v51; // [rsp+88h] [rbp-78h]
  _BYTE *v52; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v53[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  int *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  int *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  _BYTE v62[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v63; // [rsp+110h] [rbp+10h]
  __int64 v64; // [rsp+118h] [rbp+18h]
  int *v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  int *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  _BYTE v69[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  int *v72; // [rsp+160h] [rbp+60h]
  __int64 v73; // [rsp+168h] [rbp+68h]
  char v74[16]; // [rsp+170h] [rbp+70h] BYREF

  v51 = a6;
  v50 = a4;
  v49 = a2;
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
        goto LABEL_5;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_6;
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
    v14 = v10 + 4;
    v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v15 + 8) = v14;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
LABEL_5:
    ++*((_DWORD *)v10 + 4);
    ++*((_DWORD *)v10 + 5);
    v11 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v47 = 0;
    v37 = 0;
    if ( (unsigned __int64)(v11 / 10000 - v10[1]) <= 0xEA60 )
    {
LABEL_6:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v11, &v47, &v37);
    v18 = v37;
    v19 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v37 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v37 )
    {
      v20 = a1 - 0x40000000;
    }
    else
    {
      v20 = 0;
    }
    v46 = *((_DWORD *)v10 + 4);
    v37 = *((_DWORD *)v10 + 5);
    v45 = *((_DWORD *)v10 + 6);
    v10[1] = v17;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v21 = "<unknown>";
    if ( !a3 )
    {
      a3 = (_BYTE *)g_ModuleName;
    }
    v52 = a3;
    v22 = v47;
    if ( v49 )
    {
      if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
      {
        v47 = v24;
        v54 = (int *)&v47;
        v25 = "<unknown>";
        v55 = 4LL;
        v56 = (int *)&v48;
        v48 = v20;
        v57 = 4LL;
        v58 = (int *)&v44;
        v59 = 4LL;
        v44 = v19 != 0 ? v22 : 0;
        v61 = 4LL;
        v60 = (int *)&v38;
        v38 = v19 != 0 ? v18 : 0;
        if ( v23 )
        {
          v25 = v23;
        }
        tlgCreate1Sz_char((__int64)v62, v25);
        v63 = (int *)&v39;
        v40 = v37;
        v65 = (int *)&v40;
        v39 = v46;
        v64 = 4LL;
        v66 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = &CurrentIrql;
        v68 = 4LL;
        tlgCreate1Sz_char((__int64)v69, v52);
        v70 = (int *)&v42;
        v43 = a5;
        v72 = (int *)&v43;
        v26 = (char *)v51;
        v42 = v50;
        v71 = 4LL;
        if ( !v51 )
        {
          v26 = "<unknown>";
        }
        v73 = 4LL;
        tlgCreate1Sz_char((__int64)v74, v26);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140255040, byte_1401FA056, 0LL, 0LL, 0xEu, v53);
      }
    }
    else if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
    {
      v43 = v28;
      v54 = (int *)&v43;
      v29 = "<unknown>";
      v55 = 4LL;
      v56 = (int *)&v42;
      v42 = v20;
      v57 = 4LL;
      v58 = &CurrentIrql;
      v59 = 4LL;
      CurrentIrql = v19 != 0 ? v22 : 0;
      v61 = 4LL;
      v60 = (int *)&v40;
      v40 = v19 != 0 ? v18 : 0;
      if ( v27 )
      {
        v29 = v27;
      }
      tlgCreate1Sz_char((__int64)v62, v29);
      v63 = (int *)&v39;
      v38 = v37;
      v65 = (int *)&v38;
      v39 = v46;
      v64 = 4LL;
      v66 = 4LL;
      v30 = KeGetCurrentIrql();
      v68 = 4LL;
      v44 = v30;
      p_CurrentIrql = (int *)&v44;
      v31 = (char *)v51;
      if ( !v51 )
      {
        v31 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v69, v31);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140255040, byte_1401FA100, 0LL, 0LL, 0xBu, v53);
    }
    if ( dword_140255078 && !v45 && !KeGetCurrentIrql() )
    {
      LODWORD(v36) = 0;
      v32 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v20, g_ModuleName, v22, v18, 0LL, 0LL, v36);
      if ( v49 )
      {
        if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
        {
          v45 = 10;
          v54 = &v45;
          v56 = (int *)&v43;
          v55 = 4LL;
          v43 = v20;
          v58 = (int *)&v42;
          v57 = 4LL;
          v42 = v19 != 0 ? v22 : 0;
          v59 = 4LL;
          v61 = 4LL;
          CurrentIrql = v19 != 0 ? v18 : 0;
          v60 = &CurrentIrql;
          if ( g_ModuleName )
          {
            v21 = (char *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v62, v21);
          v40 = v46;
          v63 = (int *)&v40;
          v39 = v37;
          v65 = (int *)&v39;
          p_CurrentIrql = (int *)&v38;
          v64 = 4LL;
          v66 = 4LL;
          v38 = v32;
          v68 = 4LL;
          tlgCreate1Sz_char((__int64)v69, v52);
          v44 = v50;
          v70 = (int *)&v44;
          v48 = a5;
          v72 = (int *)&v48;
          v71 = 4LL;
          v73 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140255040, byte_1401FA16D, v33, 0LL, 0xDu, v53);
        }
      }
      else if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
      {
        v45 = 10;
        v54 = &v45;
        v56 = (int *)&v43;
        v55 = 4LL;
        v43 = v20;
        v58 = (int *)&v42;
        v57 = 4LL;
        v42 = v19 != 0 ? v22 : 0;
        v59 = 4LL;
        v61 = 4LL;
        CurrentIrql = v19 != 0 ? v18 : 0;
        v60 = &CurrentIrql;
        if ( g_ModuleName )
        {
          v21 = (char *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v62, v21);
        v40 = v46;
        v63 = (int *)&v40;
        v39 = v37;
        v65 = (int *)&v39;
        p_CurrentIrql = (int *)&v38;
        v64 = 4LL;
        v66 = 4LL;
        v38 = v32;
        v68 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140255040, byte_1401FA213, v34, 0LL, 0xAu, v53);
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
            goto LABEL_6;
          }
          if ( *(v35 - 4) == a1 )
          {
            ++*((_DWORD *)v35 - 2);
            goto LABEL_6;
          }
        }
      }
    }
  }
}
