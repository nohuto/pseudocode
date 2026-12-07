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
        _BYTE *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // si
  __int64 *v9; // rax
  const __m128i *v10; // rdi
  __m128i *Pool2; // rax
  ULONG TimeIncrement; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int ImageTuple; // eax
  __int64 v16; // r11
  __int64 v17; // r12
  int v18; // r15d
  unsigned int v19; // ebx
  char *v20; // rdi
  __int64 v21; // r13
  char *v22; // r8
  unsigned int v23; // r10d
  char *v24; // rdx
  char *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  char *v28; // r8
  unsigned int v29; // r10d
  char *v30; // rdx
  KIRQL v31; // al
  char *v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned __int32 v35; // esi
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 *v40; // rax
  __int64 v41; // [rsp+40h] [rbp-C0h]
  unsigned __int32 v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int32 v43; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int32 v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int32 v45; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v48; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v49; // [rsp+6Ch] [rbp-94h] BYREF
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int32 v51; // [rsp+74h] [rbp-8Ch]
  unsigned int v52; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v53; // [rsp+7Ch] [rbp-84h] BYREF
  int v54; // [rsp+80h] [rbp-80h]
  unsigned int v55; // [rsp+84h] [rbp-7Ch]
  __int64 v56; // [rsp+88h] [rbp-78h]
  _BYTE *v57; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v58[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v59; // [rsp+C0h] [rbp-40h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  int *v61; // [rsp+D0h] [rbp-30h]
  __int64 v62; // [rsp+D8h] [rbp-28h]
  int *v63; // [rsp+E0h] [rbp-20h]
  __int64 v64; // [rsp+E8h] [rbp-18h]
  unsigned __int32 *v65; // [rsp+F0h] [rbp-10h]
  __int64 v66; // [rsp+F8h] [rbp-8h]
  _BYTE v67[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int32 *v68; // [rsp+110h] [rbp+10h]
  __int64 v69; // [rsp+118h] [rbp+18h]
  unsigned __int32 *v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  unsigned __int32 *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]
  _BYTE v74[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v75; // [rsp+150h] [rbp+50h]
  __int64 v76; // [rsp+158h] [rbp+58h]
  int *v77; // [rsp+160h] [rbp+60h]
  __int64 v78; // [rsp+168h] [rbp+68h]
  char v79[16]; // [rsp+170h] [rbp+70h] BYREF

  v56 = a6;
  v55 = a4;
  v54 = a2;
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
      v10 = (const __m128i *)(v9 - 4);
      if ( *(v9 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__m128i *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_53;
    }
    Pool2->m128i_i64[0] = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[1].m128i_i64[0] = 0LL;
    v10[1].m128i_i32[2] = 0;
    v10->m128i_i64[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                     * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                      + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                              * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                      - 60001;
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    v10[2].m128i_i64[1] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    v10[2].m128i_i64[0] = v13;
    *(_QWORD *)(v13 + 8) = v10 + 2;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)v10[2].m128i_i64;
LABEL_10:
    v10[1].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(v10 + 1), (__m128i)_xmm).m128i_u64[0];
    v14 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v52 = 0;
    v42 = 0;
    if ( (unsigned __int64)(v14 / 10000 - v10->m128i_i64[1]) <= 0xEA60 )
    {
LABEL_53:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v14, &v52, &v42);
    v17 = v42;
    v18 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v42 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v42 )
    {
      v19 = a1 - 0x40000000;
    }
    else
    {
      v19 = 0;
    }
    v51 = v10[1].m128i_i32[0];
    v42 = v10[1].m128i_u32[1];
    v50 = v10[1].m128i_i32[2];
    v10->m128i_i64[1] = v16;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v20 = "<unknown>";
    if ( !a3 )
    {
      a3 = g_ModuleName;
    }
    v57 = a3;
    v21 = v52;
    if ( v54 )
    {
      if ( (unsigned int)dword_140078040 > 5 && tlgKeywordOn((__int64)&dword_140078040, 0x400000000000LL) )
      {
        v52 = v23;
        v59 = (int *)&v52;
        v24 = "<unknown>";
        v60 = 4LL;
        v61 = (int *)&v53;
        v53 = v19;
        v62 = 4LL;
        v63 = (int *)&v49;
        v64 = 4LL;
        v49 = v18 != 0 ? v21 : 0;
        v66 = 4LL;
        v65 = &v43;
        v43 = v18 != 0 ? v17 : 0;
        if ( v22 )
        {
          v24 = v22;
        }
        tlgCreate1Sz_char((__int64)v67, v24);
        v68 = &v44;
        v45 = v42;
        v70 = &v45;
        v44 = v51;
        v69 = 4LL;
        v71 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = (unsigned __int32 *)&CurrentIrql;
        v73 = 4LL;
        tlgCreate1Sz_char((__int64)v74, v57);
        v75 = (int *)&v47;
        v48 = a5;
        v77 = (int *)&v48;
        v25 = (char *)v56;
        v47 = v55;
        v76 = 4LL;
        if ( !v56 )
        {
          v25 = "<unknown>";
        }
        v78 = 4LL;
        tlgCreate1Sz_char((__int64)v79, v25);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140078040, byte_140069D63, v26, v27, 0xEu, v58);
      }
    }
    else if ( (unsigned int)dword_140078040 > 5 && tlgKeywordOn((__int64)&dword_140078040, 0x400000000000LL) )
    {
      v48 = v29;
      v59 = (int *)&v48;
      v30 = "<unknown>";
      v60 = 4LL;
      v61 = (int *)&v47;
      v47 = v19;
      v62 = 4LL;
      v63 = &CurrentIrql;
      v64 = 4LL;
      CurrentIrql = v18 != 0 ? v21 : 0;
      v66 = 4LL;
      v65 = &v45;
      v45 = v18 != 0 ? v17 : 0;
      if ( v28 )
      {
        v30 = v28;
      }
      tlgCreate1Sz_char((__int64)v67, v30);
      v68 = &v44;
      v43 = v42;
      v70 = &v43;
      v44 = v51;
      v69 = 4LL;
      v71 = 4LL;
      v31 = KeGetCurrentIrql();
      v73 = 4LL;
      v49 = v31;
      p_CurrentIrql = &v49;
      v32 = (char *)v56;
      if ( !v56 )
      {
        v32 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v74, v32);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140078040,
        (unsigned __int8 *)dword_140069EB3,
        v33,
        v34,
        0xBu,
        v58);
    }
    if ( dword_140078078 && !v50 && !KeGetCurrentIrql() )
    {
      LODWORD(v41) = 0;
      v35 = DbgkWerCaptureLiveKernelDump(
              (__int64)L"TELASSERT",
              465LL,
              v19,
              (__int64)g_ModuleName,
              v21,
              v17,
              0LL,
              0LL,
              v41);
      if ( v54 )
      {
        if ( (unsigned int)dword_140078040 > 5 && tlgKeywordOn((__int64)&dword_140078040, 0x400000000000LL) )
        {
          v50 = 10;
          v59 = &v50;
          v61 = (int *)&v48;
          v60 = 4LL;
          v48 = v19;
          v63 = (int *)&v47;
          v62 = 4LL;
          v47 = v18 != 0 ? v21 : 0;
          v64 = 4LL;
          v66 = 4LL;
          CurrentIrql = v18 != 0 ? v17 : 0;
          v65 = (unsigned __int32 *)&CurrentIrql;
          if ( g_ModuleName )
          {
            v20 = (char *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v67, v20);
          v45 = v51;
          v68 = &v45;
          v44 = v42;
          v70 = &v44;
          p_CurrentIrql = &v43;
          v69 = 4LL;
          v71 = 4LL;
          v43 = v35;
          v73 = 4LL;
          tlgCreate1Sz_char((__int64)v74, v57);
          v49 = v55;
          v75 = (int *)&v49;
          v53 = a5;
          v77 = (int *)&v53;
          v76 = 4LL;
          v78 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140078040, byte_140069E0D, v36, v37, 0xDu, v58);
        }
      }
      else if ( (unsigned int)dword_140078040 > 5 && tlgKeywordOn((__int64)&dword_140078040, 0x400000000000LL) )
      {
        v50 = 10;
        v59 = &v50;
        v61 = (int *)&v48;
        v60 = 4LL;
        v48 = v19;
        v63 = (int *)&v47;
        v62 = 4LL;
        v47 = v18 != 0 ? v21 : 0;
        v64 = 4LL;
        v66 = 4LL;
        CurrentIrql = v18 != 0 ? v17 : 0;
        v65 = (unsigned __int32 *)&CurrentIrql;
        if ( g_ModuleName )
        {
          v20 = (char *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v67, v20);
        v45 = v51;
        v68 = &v45;
        v44 = v42;
        v70 = &v44;
        p_CurrentIrql = &v43;
        v69 = 4LL;
        v71 = 4LL;
        v43 = v35;
        v73 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140078040,
          (unsigned __int8 *)dword_140069F20,
          v38,
          v39,
          0xAu,
          v58);
      }
      if ( !v35 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v40 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v40 = (__int64 *)*v40;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v40 )
          {
            goto LABEL_53;
          }
          if ( *(v40 - 4) == a1 )
          {
            ++*((_DWORD *)v40 - 2);
            goto LABEL_53;
          }
        }
      }
    }
  }
}
