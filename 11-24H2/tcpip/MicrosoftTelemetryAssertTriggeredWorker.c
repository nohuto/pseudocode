/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1401187A0
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x14011876C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1401403BC (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1400F6A70 (_tlgCreate1Sz_char.c)
 *     GetImageTuple @ 0x1401AD38C (GetImageTuple.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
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
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 *Pool2; // rax
  __int64 v14; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  int ImageTuple; // eax
  __int64 v19; // r10
  __int64 v20; // r12
  int v21; // r14d
  unsigned int v22; // ebx
  char *v23; // rdi
  __int64 v24; // r13
  char *v25; // r8
  unsigned int v26; // r10d
  char *v27; // rdx
  char *v28; // rax
  char *v29; // r8
  unsigned int v30; // r10d
  char *v31; // rdx
  KIRQL v32; // al
  char *v33; // rax
  unsigned int v34; // r15d
  const GUID *v35; // r8
  const GUID *v36; // r8
  __int64 *v37; // rax
  unsigned int v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v45; // [rsp+6Ch] [rbp-94h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+74h] [rbp-8Ch]
  unsigned int v48; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v49; // [rsp+7Ch] [rbp-84h] BYREF
  int v50; // [rsp+80h] [rbp-80h]
  unsigned int v51; // [rsp+84h] [rbp-7Ch]
  __int64 v52; // [rsp+88h] [rbp-78h]
  _BYTE *v53; // [rsp+90h] [rbp-70h]
  _BYTE v54[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  int *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  int *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  int *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  _BYTE v63[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  int *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  int *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  _BYTE v70[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v71; // [rsp+150h] [rbp+50h]
  __int64 v72; // [rsp+158h] [rbp+58h]
  int *v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+168h] [rbp+68h]
  char v75[16]; // [rsp+170h] [rbp+70h] BYREF

  v52 = a6;
  v51 = a4;
  v50 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
        break;
      v10 = v9 - 4;
      if ( *(v9 - 4) == a1 )
        goto LABEL_5;
    }
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v10 = (__int64 *)Pool2;
    if ( !Pool2 )
      goto LABEL_6;
    v14 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)(v14 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v14 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v16 = v10 + 4;
    v17 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v16 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v17 + 8) = v16;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
LABEL_5:
    ++*((_DWORD *)v10 + 4);
    ++*((_DWORD *)v10 + 5);
    v11 = MEMORY[0xFFFFF78000000320];
    v12 = v11 * KeQueryTimeIncrement();
    v48 = 0;
    v38 = 0;
    if ( (unsigned __int64)(v12 / 10000 - v10[1]) <= 0xEA60 )
    {
LABEL_6:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v12, &v48, &v38);
    v20 = v38;
    v21 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v38 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v38 )
    {
      v22 = a1 - 0x40000000;
    }
    else
    {
      v22 = 0;
    }
    v47 = *((_DWORD *)v10 + 4);
    v38 = *((_DWORD *)v10 + 5);
    v46 = *((_DWORD *)v10 + 6);
    v10[1] = v19;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v23 = "<unknown>";
    if ( !a3 )
      a3 = (_BYTE *)g_ModuleName;
    v53 = a3;
    v24 = v48;
    if ( v50 )
    {
      if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
      {
        v48 = v26;
        v55 = (int *)&v48;
        v27 = "<unknown>";
        v56 = 4LL;
        v57 = (int *)&v49;
        v49 = v22;
        v58 = 4LL;
        v59 = (int *)&v45;
        v60 = 4LL;
        v45 = v21 != 0 ? v24 : 0;
        v62 = 4LL;
        v61 = (int *)&v39;
        v39 = v21 != 0 ? v20 : 0;
        if ( v25 )
          v27 = v25;
        tlgCreate1Sz_char((__int64)v63, v27);
        v64 = (int *)&v40;
        v41 = v38;
        v66 = (int *)&v41;
        v40 = v47;
        v65 = 4LL;
        v67 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = &CurrentIrql;
        v69 = 4LL;
        tlgCreate1Sz_char((__int64)v70, v53);
        v71 = (int *)&v43;
        v44 = a5;
        v73 = (int *)&v44;
        v28 = (char *)v52;
        v43 = v51;
        v72 = 4LL;
        if ( !v52 )
          v28 = "<unknown>";
        v74 = 4LL;
        tlgCreate1Sz_char((__int64)v75, v28);
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140255040,
          byte_1401FA056,
          0LL,
          0LL,
          0xEu,
          (PEVENT_DATA_DESCRIPTOR)v54);
      }
    }
    else if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
    {
      v44 = v30;
      v55 = (int *)&v44;
      v31 = "<unknown>";
      v56 = 4LL;
      v57 = (int *)&v43;
      v43 = v22;
      v58 = 4LL;
      v59 = &CurrentIrql;
      v60 = 4LL;
      CurrentIrql = v21 != 0 ? v24 : 0;
      v62 = 4LL;
      v61 = (int *)&v41;
      v41 = v21 != 0 ? v20 : 0;
      if ( v29 )
        v31 = v29;
      tlgCreate1Sz_char((__int64)v63, v31);
      v64 = (int *)&v40;
      v39 = v38;
      v66 = (int *)&v39;
      v40 = v47;
      v65 = 4LL;
      v67 = 4LL;
      v32 = KeGetCurrentIrql();
      v69 = 4LL;
      v45 = v32;
      p_CurrentIrql = (int *)&v45;
      v33 = (char *)v52;
      if ( !v52 )
        v33 = "<unknown>";
      tlgCreate1Sz_char((__int64)v70, v33);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140255040,
        byte_1401FA100,
        0LL,
        0LL,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)v54);
    }
    if ( dword_140255078 && !v46 && !KeGetCurrentIrql() )
    {
      v34 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22, g_ModuleName, v24, v20, 0LL, 0LL, 0);
      if ( v50 )
      {
        if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
        {
          v46 = 10;
          v55 = &v46;
          v57 = (int *)&v44;
          v56 = 4LL;
          v44 = v22;
          v59 = (int *)&v43;
          v58 = 4LL;
          v43 = v21 != 0 ? v24 : 0;
          v60 = 4LL;
          v62 = 4LL;
          CurrentIrql = v21 != 0 ? v20 : 0;
          v61 = &CurrentIrql;
          if ( g_ModuleName )
            v23 = (char *)g_ModuleName;
          tlgCreate1Sz_char((__int64)v63, v23);
          v41 = v47;
          v64 = (int *)&v41;
          v40 = v38;
          v66 = (int *)&v40;
          p_CurrentIrql = (int *)&v39;
          v65 = 4LL;
          v67 = 4LL;
          v39 = v34;
          v69 = 4LL;
          tlgCreate1Sz_char((__int64)v70, v53);
          v45 = v51;
          v71 = (int *)&v45;
          v49 = a5;
          v73 = (int *)&v49;
          v72 = 4LL;
          v74 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140255040,
            byte_1401FA16D,
            v35,
            0LL,
            0xDu,
            (PEVENT_DATA_DESCRIPTOR)v54);
        }
      }
      else if ( (unsigned int)dword_140255040 > 5 && tlgKeywordOn((__int64)&dword_140255040, 0x400000000000LL) )
      {
        v46 = 10;
        v55 = &v46;
        v57 = (int *)&v44;
        v56 = 4LL;
        v44 = v22;
        v59 = (int *)&v43;
        v58 = 4LL;
        v43 = v21 != 0 ? v24 : 0;
        v60 = 4LL;
        v62 = 4LL;
        CurrentIrql = v21 != 0 ? v20 : 0;
        v61 = &CurrentIrql;
        if ( g_ModuleName )
          v23 = (char *)g_ModuleName;
        tlgCreate1Sz_char((__int64)v63, v23);
        v41 = v47;
        v64 = (int *)&v41;
        v40 = v38;
        v66 = (int *)&v40;
        p_CurrentIrql = (int *)&v39;
        v65 = 4LL;
        v67 = 4LL;
        v39 = v34;
        v69 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140255040,
          byte_1401FA213,
          v36,
          0LL,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v54);
      }
      if ( !v34 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v37 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v37 = (__int64 *)*v37;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v37 )
            goto LABEL_6;
          if ( *(v37 - 4) == a1 )
          {
            ++*((_DWORD *)v37 - 2);
            goto LABEL_6;
          }
        }
      }
    }
  }
}
