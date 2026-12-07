/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  KIRQL v2; // r12
  __int64 *v3; // rcx
  __int64 *v4; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  signed __int64 v9; // rdx
  __int16 v10; // cx
  int v11; // r15d
  unsigned int v12; // r14d
  unsigned __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  int v16; // r13d
  int v17; // edi
  const CHAR *v18; // r12
  const CHAR *v19; // rdx
  int v20; // edi
  const GUID *v21; // r8
  ULONG v22; // r10d
  __int64 *v23; // rax
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  int v26; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-A4h] BYREF
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v29; // [rsp+6Ch] [rbp-9Ch] BYREF
  int CurrentIrql; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v31; // [rsp+74h] [rbp-94h]
  _EVENT_DATA_DESCRIPTOR v32[2]; // [rsp+78h] [rbp-90h] BYREF
  int *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  int *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  int *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  int *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  _BYTE v41[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  int *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  int *p_CurrentIrql; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]
  char v48[16]; // [rsp+118h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v3 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v3 = (__int64 *)*v3;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v3 )
      {
        break;
      }
      v4 = v3 - 4;
      if ( *(v3 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v4 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_38;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    v4[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v7 = v4 + 4;
    v8 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v7 = g_MicrosoftTelemetryAssertsTriggeredList;
    v4[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v8 + 8) = v7;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v4 + 4);
LABEL_10:
    ++*((_DWORD *)v4 + 4);
    ++*((_DWORD *)v4 + 5);
    v9 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v9 - v4[1]) <= 0xEA60 )
    {
LABEL_38:
      KeReleaseSpinLock(&g_AssertSpinLock, v2);
      return;
    }
    v10 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
    if ( v10 == 267 || v10 == 523 )
    {
      v11 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
      v12 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    }
    else
    {
      v11 = 0;
      v12 = 0;
    }
    if ( a1 < 0x140000000LL || (v13 = 0x140000000LL + v12, v13 <= 0x140000000LL) || a1 > v13 )
    {
      v14 = 0;
    }
    else
    {
      v14 = a1 - 0x40000000;
    }
    v15 = *((_DWORD *)v4 + 5);
    v16 = *((_DWORD *)v4 + 4);
    v4[1] = v9;
    v17 = *((_DWORD *)v4 + 6);
    v31 = v15;
    KeReleaseSpinLock(&g_AssertSpinLock, v2);
    v18 = "<unknown>";
    if ( (unsigned int)dword_14013A078 > 5 && tlgKeywordOn((__int64)&dword_14013A078, 0x400000000000LL) )
    {
      v24 = 10;
      v33 = &v24;
      v34 = 4LL;
      v35 = (int *)&v25;
      v19 = "<unknown>";
      v25 = v14;
      v37 = &v26;
      v39 = (int *)&v27;
      v36 = 4LL;
      v26 = v11;
      if ( g_ModuleName )
      {
        v19 = (const CHAR *)g_ModuleName;
      }
      v38 = 4LL;
      v27 = v12;
      v40 = 4LL;
      tlgCreate1Sz_char((__int64)v41, v19);
      v28 = v16;
      v42 = &v28;
      v29 = v31;
      v44 = (int *)&v29;
      v43 = 4LL;
      v45 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      p_CurrentIrql = &CurrentIrql;
      v47 = 4LL;
      tlgCreate1Sz_char((__int64)v48, "<unknown>");
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14013A078, byte_140108573, 0LL, 0LL, 0xBu, v32);
    }
    if ( dword_14013A040 && !v17 && !KeGetCurrentIrql() )
    {
      v20 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v14, g_ModuleName);
      if ( (unsigned int)dword_14013A078 > 5 && tlgKeywordOn((__int64)&dword_14013A078, 0x400000000000LL) )
      {
        v34 = 4LL;
        v33 = &CurrentIrql;
        CurrentIrql = 10;
        v35 = (int *)&v29;
        v29 = v14;
        v37 = &v28;
        v39 = (int *)&v27;
        v36 = 4LL;
        v28 = v11;
        if ( g_ModuleName )
        {
          v18 = (const CHAR *)g_ModuleName;
        }
        v38 = 4LL;
        v27 = v12;
        v40 = 4LL;
        tlgCreate1Sz_char((__int64)v41, v18);
        v26 = v16;
        v42 = &v26;
        v25 = v31;
        v43 = 4LL;
        v44 = (int *)&v25;
        p_CurrentIrql = &v24;
        v45 = 4LL;
        v24 = v20;
        v47 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14013A078, byte_140108686, v21, 0LL, v22, v32);
      }
      if ( !v20 )
      {
        v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v23 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v23 = (__int64 *)*v23;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v23 )
          {
            goto LABEL_38;
          }
          if ( *(v23 - 4) == a1 )
          {
            ++*((_DWORD *)v23 - 2);
            goto LABEL_38;
          }
        }
      }
    }
  }
}
