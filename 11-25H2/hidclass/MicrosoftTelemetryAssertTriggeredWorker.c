/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x18001AA48
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     GetImageTuple @ 0x1800279A4 (GetImageTuple.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6)
{
  KIRQL v7; // r14
  __int64 *v8; // rcx
  __int64 *v9; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v11; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r10
  __int64 v19; // r15
  int v20; // r12d
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  const CHAR *v24; // r13
  __int64 v25; // r14
  const CHAR *v26; // rdx
  KIRQL CurrentIrql; // al
  const CHAR *v28; // rax
  int v29; // edi
  const GUID *v30; // r8
  __int64 *v31; // rax
  unsigned int v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v33; // [rsp+54h] [rbp-ACh] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  int v35; // [rsp+5Ch] [rbp-A4h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+6Ch] [rbp-94h] BYREF
  int v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  int v43; // [rsp+7Ch] [rbp-84h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v45[2]; // [rsp+90h] [rbp-70h] BYREF
  int *v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  int *v48; // [rsp+C0h] [rbp-40h]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  int *v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  _BYTE v54[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  int *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  _BYTE v61[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  int *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  char v66[16]; // [rsp+160h] [rbp+60h] BYREF

  v44 = a6;
  v34 = a4;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v8 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v8 = (__int64 *)*v8;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
        break;
      v9 = v8 - 4;
      if ( *(v8 - 4) == a1 )
        goto LABEL_10;
    }
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v9 = (__int64 *)Pool2;
    if ( !Pool2 )
      goto LABEL_37;
    v11 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    v9[1] = ((__int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v13 = v9 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v9[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v9 + 4);
LABEL_10:
    ++*((_DWORD *)v9 + 4);
    ++*((_DWORD *)v9 + 5);
    v15 = MEMORY[0xFFFFF78000000320];
    v16 = v15 * KeQueryTimeIncrement();
    v33 = 0;
    v32 = 0;
    if ( (unsigned __int64)(v16 / 10000 - v9[1]) <= 0xEA60 )
    {
LABEL_37:
      KeReleaseSpinLock(&g_AssertSpinLock, v7);
      return;
    }
    ImageTuple = GetImageTuple(v16, &v33, &v32);
    v19 = v32;
    v20 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x180000000LL
      && 0x180000000LL + (unsigned __int64)v32 > 0x180000000LL
      && a1 <= 0x180000000LL + (unsigned __int64)v32 )
    {
      v21 = a1 - 0x80000000;
    }
    else
    {
      v21 = 0;
    }
    v32 = *((_DWORD *)v9 + 4);
    v22 = *((_DWORD *)v9 + 5);
    v9[1] = v18;
    v23 = *((_DWORD *)v9 + 6);
    v43 = v22;
    KeReleaseSpinLock(&g_AssertSpinLock, v7);
    v24 = "<unknown>";
    v25 = v33;
    if ( (unsigned int)dword_180036040 > 5 && tlgKeywordOn((__int64)&dword_180036040, 0x400000000000LL) )
    {
      v33 = 10;
      v46 = (int *)&v33;
      v26 = "<unknown>";
      v47 = 4LL;
      v48 = &v35;
      v35 = v21;
      v49 = 4LL;
      v50 = &v36;
      v51 = 4LL;
      v36 = v20 != 0 ? v25 : 0;
      v53 = 4LL;
      v52 = &v37;
      v37 = v20 != 0 ? v19 : 0;
      if ( g_ModuleName )
        v26 = (const CHAR *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v54, v26);
      v55 = (int *)&v38;
      v39 = v43;
      v57 = &v39;
      v38 = v32;
      v56 = 4LL;
      v58 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      v60 = 4LL;
      v40 = CurrentIrql;
      v59 = &v40;
      tlgCreate1Sz_char((__int64)v61, "HidClass");
      v62 = &v41;
      v42 = a5;
      v64 = &v42;
      v28 = (const CHAR *)v44;
      v41 = v34;
      v63 = 4LL;
      if ( !v44 )
        v28 = "<unknown>";
      v65 = 4LL;
      tlgCreate1Sz_char((__int64)v66, v28);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_180036040, byte_18002D565, 0LL, 0LL, 0xEu, v45);
    }
    if ( dword_180036078 && !v23 && !KeGetCurrentIrql() )
    {
      v29 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v21, g_ModuleName, v25, v19, 0LL, 0LL, 0);
      if ( (unsigned int)dword_180036040 > 5 && tlgKeywordOn((__int64)&dword_180036040, 0x400000000000LL) )
      {
        v42 = 10;
        v46 = &v42;
        v48 = &v41;
        v47 = 4LL;
        v41 = v21;
        v50 = &v40;
        v49 = 4LL;
        v40 = v20 != 0 ? v25 : 0;
        v51 = 4LL;
        v53 = 4LL;
        v39 = v20 != 0 ? v19 : 0;
        v52 = &v39;
        if ( g_ModuleName )
          v24 = (const CHAR *)g_ModuleName;
        tlgCreate1Sz_char((__int64)v54, v24);
        v38 = v32;
        v56 = 4LL;
        v55 = (int *)&v38;
        v37 = v43;
        v57 = &v37;
        v59 = &v36;
        v58 = 4LL;
        v36 = v29;
        v60 = 4LL;
        tlgCreate1Sz_char((__int64)v61, "HidClass");
        v35 = v34;
        v63 = 4LL;
        v62 = &v35;
        v34 = a5;
        v64 = &v34;
        v65 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_180036040, byte_18002D60F, v30, 0LL, 0xDu, v45);
      }
      if ( !v29 )
      {
        v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v31 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v31 = (__int64 *)*v31;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v31 )
            goto LABEL_37;
          if ( *(v31 - 4) == a1 )
          {
            ++*((_DWORD *)v31 - 2);
            goto LABEL_37;
          }
        }
      }
    }
  }
}
