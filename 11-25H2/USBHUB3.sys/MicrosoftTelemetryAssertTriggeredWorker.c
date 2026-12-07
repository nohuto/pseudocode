/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        const char *a6)
{
  unsigned int v6; // r15d
  KIRQL v8; // al
  __int64 *v9; // rcx
  KIRQL v10; // si
  __int64 *v11; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  signed __int64 v17; // rdx
  __int16 v18; // cx
  unsigned int v19; // r13d
  unsigned int v20; // r14d
  unsigned __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // eax
  int v24; // edi
  __int64 v25; // rbx
  const char *v27; // rcx
  __int64 v28; // rax
  KIRQL CurrentIrql; // al
  const char *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  unsigned int v33; // edi
  const char *v35; // rax
  KIRQL v36; // al
  __int64 *v37; // rcx
  __int64 v38; // [rsp+40h] [rbp-C0h]
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v40; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v41; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v45; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v46; // [rsp+6Ch] [rbp-94h] BYREF
  int v47; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+74h] [rbp-8Ch]
  unsigned int v49; // [rsp+78h] [rbp-88h]
  unsigned int v50; // [rsp+7Ch] [rbp-84h]
  _EVENT_DATA_DESCRIPTOR v51[2]; // [rsp+80h] [rbp-80h] BYREF
  int *v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  int *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  int *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  int *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  const char *v60; // [rsp+E0h] [rbp-20h]
  int v61; // [rsp+E8h] [rbp-18h]
  int v62; // [rsp+ECh] [rbp-14h]
  int *v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  int *v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  int *v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  const char *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  int *v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  int *v73; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]
  const char *v75; // [rsp+150h] [rbp+50h]
  int v76; // [rsp+158h] [rbp+58h]
  int v77; // [rsp+15Ch] [rbp+5Ch]

  v6 = 0;
  v50 = a4;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v9 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v10 = v8;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v11 = Pool2;
    if ( !Pool2 )
    {
LABEL_55:
      KeReleaseSpinLock(&g_AssertSpinLock, v10);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v14 = (__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                      * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v11[1] = v14 - 60001 + (v14 >> 63);
    v15 = v11 + 4;
    v16 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    v11[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v16 + 8) = v15;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v11 + 4);
  }
  else
  {
    while ( 1 )
    {
      v11 = v9 - 4;
      if ( *(v9 - 4) == a1 )
      {
        break;
      }
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
      {
        goto LABEL_5;
      }
    }
  }
  ++*((_DWORD *)v11 + 4);
  ++*((_DWORD *)v11 + 5);
  v17 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
  if ( (unsigned __int64)(v17 - v11[1]) <= 0xEA60 )
  {
    goto LABEL_55;
  }
  v18 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
  if ( v18 == 267 || v18 == 523 )
  {
    v19 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
    v20 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  if ( a1 >= 0x140000000LL )
  {
    v21 = 0x140000000LL + v20;
    if ( v21 > 0x140000000LL && a1 <= v21 )
    {
      v6 = a1 - 0x40000000;
    }
  }
  v22 = *((_DWORD *)v11 + 4);
  v11[1] = v17;
  v48 = v22;
  v23 = *((_DWORD *)v11 + 5);
  v24 = *((_DWORD *)v11 + 6);
  v49 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v10);
  v25 = -1LL;
  if ( (unsigned int)dword_140077008 > 5
    && (qword_140077018 & 0x400000000000LL) != 0
    && (qword_140077020 & 0x400000000000LL) == qword_140077020 )
  {
    v27 = (const char *)g_ModuleName;
    v52 = &v39;
    v54 = (int *)&v40;
    v56 = (int *)&v41;
    v58 = (int *)&v42;
    v39 = 10;
    v53 = 4LL;
    v40 = v6;
    v55 = 4LL;
    v41 = v19;
    v57 = 4LL;
    v42 = v20;
    v59 = 4LL;
    if ( !g_ModuleName )
    {
      v27 = "<unknown>";
    }
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v27[v28] );
    v60 = v27;
    v61 = v28 + 1;
    v43 = v48;
    v63 = &v43;
    v44 = v49;
    v65 = (int *)&v44;
    v62 = 0;
    v64 = 4LL;
    v66 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v30 = a6;
    v45 = CurrentIrql;
    v67 = (int *)&v45;
    v69 = "usbhub3.sys";
    v46 = v50;
    v71 = (int *)&v46;
    v47 = a5;
    v73 = &v47;
    if ( !a6 )
    {
      v30 = "<unknown>";
    }
    v68 = 4LL;
    v70 = 12LL;
    v72 = 4LL;
    v74 = 4LL;
    if ( v30 )
    {
      v31 = -1LL;
      do
      {
        ++v31;
      }
      while ( v30[v31] );
      v32 = v31 + 1;
    }
    else
    {
      v30 = File;
      v32 = 1;
    }
    v76 = v32;
    v75 = v30;
    v77 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140077008, byte_1400694B7, 0LL, 0LL, 0xEu, v51);
  }
  if ( dword_140077040 && !v24 && !KeGetCurrentIrql() )
  {
    LODWORD(v38) = 0;
    v33 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v6, (__int64)g_ModuleName, v19, v20, 0LL, 0LL, v38);
    if ( (unsigned int)dword_140077008 > 5
      && (qword_140077018 & 0x400000000000LL) != 0
      && (qword_140077020 & 0x400000000000LL) == qword_140077020 )
    {
      v47 = 10;
      v52 = &v47;
      v54 = (int *)&v46;
      v56 = (int *)&v45;
      v58 = (int *)&v44;
      v35 = (const char *)g_ModuleName;
      v53 = 4LL;
      v46 = v6;
      v55 = 4LL;
      v45 = v19;
      v57 = 4LL;
      v44 = v20;
      v59 = 4LL;
      if ( !g_ModuleName )
      {
        v35 = "<unknown>";
      }
      do
      {
        ++v25;
      }
      while ( v35[v25] );
      v43 = v48;
      v62 = 0;
      v63 = &v43;
      v42 = v49;
      v60 = v35;
      v65 = (int *)&v42;
      v67 = (int *)&v41;
      v69 = "usbhub3.sys";
      v40 = v50;
      v71 = (int *)&v40;
      v39 = a5;
      v73 = &v39;
      v61 = v25 + 1;
      v64 = 4LL;
      v66 = 4LL;
      v41 = v33;
      v68 = 4LL;
      v70 = 12LL;
      v72 = 4LL;
      v74 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140077008, byte_14006933B, 0LL, 0LL, 0xDu, v51);
    }
    if ( !v33 )
    {
      v36 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v37 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v10 = v36;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v37 - 4) != a1 )
        {
          v37 = (__int64 *)*v37;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v37 )
          {
            goto LABEL_55;
          }
        }
        ++*((_DWORD *)v37 - 2);
      }
      goto LABEL_55;
    }
  }
}
