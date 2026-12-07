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
  KIRQL v7; // al
  __int64 *v8; // rcx
  KIRQL v9; // si
  __int64 *v10; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  unsigned __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // rdx
  __int16 v17; // cx
  unsigned int v18; // r12d
  unsigned int v19; // r14d
  unsigned __int64 v20; // rcx
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // eax
  int v24; // edi
  __int64 v25; // rsi
  const char *v26; // rax
  __int64 v27; // rcx
  KIRQL CurrentIrql; // al
  const char *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // edi
  const char *v33; // rax
  KIRQL v34; // al
  __int64 *v35; // rcx
  __int64 v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v39; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v44; // [rsp+6Ch] [rbp-94h] BYREF
  int v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+74h] [rbp-8Ch]
  unsigned int v47; // [rsp+78h] [rbp-88h]
  unsigned int v48; // [rsp+7Ch] [rbp-84h]
  _EVENT_DATA_DESCRIPTOR v49[2]; // [rsp+80h] [rbp-80h] BYREF
  int *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  int *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  const char *v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+E8h] [rbp-18h]
  int v60; // [rsp+ECh] [rbp-14h]
  int *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  int *v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  int *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  const char *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  int *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  int *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  const char *v73; // [rsp+150h] [rbp+50h]
  int v74; // [rsp+158h] [rbp+58h]
  int v75; // [rsp+15Ch] [rbp+5Ch]

  v48 = a4;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v8 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v9 = v7;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
    goto LABEL_7;
  }
  while ( 1 )
  {
    v10 = v8 - 4;
    if ( *(v8 - 4) == a1 )
    {
      break;
    }
    v8 = (__int64 *)*v8;
    if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
    {
      goto LABEL_7;
    }
  }
  if ( v8 == (__int64 *)32 )
  {
LABEL_7:
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
LABEL_52:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v13 = (__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                      * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v10[1] = v13 - 60001 + (v13 >> 63);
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
  }
  ++*((_DWORD *)v10 + 4);
  ++*((_DWORD *)v10 + 5);
  v16 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
  if ( (unsigned __int64)(v16 - v10[1]) <= 0xEA60 )
  {
    goto LABEL_52;
  }
  v17 = *(_WORD *)(MEMORY[0x14000003C] + 0x140000018LL);
  if ( v17 == 267 || v17 == 523 )
  {
    v18 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000008LL);
    v19 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000050LL);
  }
  else
  {
    v18 = 0;
    v19 = 0;
  }
  if ( a1 < 0x140000000LL || (v20 = 0x140000000LL + v19, v20 <= 0x140000000LL) || a1 > v20 )
  {
    v21 = 0;
  }
  else
  {
    v21 = a1 - 0x40000000;
  }
  v22 = *((_DWORD *)v10 + 4);
  v10[1] = v16;
  v46 = v22;
  v23 = *((_DWORD *)v10 + 5);
  v24 = *((_DWORD *)v10 + 6);
  v47 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v25 = -1LL;
  if ( (unsigned int)dword_140076040 > 5
    && (qword_140076050 & 0x400000000000LL) != 0
    && (qword_140076058 & 0x400000000000LL) == qword_140076058 )
  {
    v37 = 10;
    v50 = &v37;
    v51 = 4LL;
    v52 = (int *)&v38;
    v54 = (int *)&v39;
    v56 = (int *)&v40;
    v26 = (const char *)g_ModuleName;
    v38 = v21;
    v53 = 4LL;
    v39 = v18;
    v55 = 4LL;
    v40 = v19;
    v57 = 4LL;
    if ( !g_ModuleName )
    {
      v26 = "<unknown>";
    }
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v26[v27] );
    v58 = v26;
    v41 = v46;
    v61 = &v41;
    v42 = v47;
    v63 = (int *)&v42;
    v59 = v27 + 1;
    v60 = 0;
    v62 = 4LL;
    v64 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v29 = a6;
    v43 = CurrentIrql;
    v65 = (int *)&v43;
    v67 = "usbhub3.sys";
    v44 = v48;
    v69 = (int *)&v44;
    v45 = a5;
    v71 = &v45;
    if ( !a6 )
    {
      v29 = "<unknown>";
    }
    v66 = 4LL;
    v68 = 12LL;
    v70 = 4LL;
    v72 = 4LL;
    if ( v29 )
    {
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( v29[v30] );
      v31 = v30 + 1;
    }
    else
    {
      v29 = File;
      v31 = 1;
    }
    v74 = v31;
    v73 = v29;
    v75 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140076040, byte_140068195, 0LL, 0LL, 0xEu, v49);
  }
  if ( dword_140076078 && !v24 && !KeGetCurrentIrql() )
  {
    LODWORD(v36) = 0;
    v32 = DbgkWerCaptureLiveKernelDump(
            (__int64)L"TELASSERT",
            465LL,
            v21,
            (__int64)g_ModuleName,
            v18,
            v19,
            0LL,
            0LL,
            v36);
    if ( (unsigned int)dword_140076040 > 5
      && (qword_140076050 & 0x400000000000LL) != 0
      && (qword_140076058 & 0x400000000000LL) == qword_140076058 )
    {
      v45 = 10;
      v50 = &v45;
      v51 = 4LL;
      v52 = (int *)&v44;
      v54 = (int *)&v43;
      v56 = (int *)&v42;
      v33 = (const char *)g_ModuleName;
      v44 = v21;
      v53 = 4LL;
      v43 = v18;
      v55 = 4LL;
      v42 = v19;
      v57 = 4LL;
      if ( !g_ModuleName )
      {
        v33 = "<unknown>";
      }
      do
      {
        ++v25;
      }
      while ( v33[v25] );
      v60 = 0;
      v59 = v25 + 1;
      v41 = v46;
      v58 = v33;
      v61 = &v41;
      v40 = v47;
      v63 = (int *)&v40;
      v65 = (int *)&v39;
      v67 = "usbhub3.sys";
      v38 = v48;
      v69 = (int *)&v38;
      v37 = a5;
      v71 = &v37;
      v62 = 4LL;
      v64 = 4LL;
      v39 = v32;
      v66 = 4LL;
      v68 = 12LL;
      v70 = 4LL;
      v72 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140076040, byte_1400682AC, 0LL, 0LL, 0xDu, v49);
    }
    if ( !v32 )
    {
      v34 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v35 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v34;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v35 - 4) != a1 )
        {
          v35 = (__int64 *)*v35;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v35 )
          {
            goto LABEL_52;
          }
        }
        ++*((_DWORD *)v35 - 2);
      }
      goto LABEL_52;
    }
  }
}
