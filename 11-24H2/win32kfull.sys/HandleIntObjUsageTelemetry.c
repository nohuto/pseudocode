/*
 * XREFs of ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callees:
 *     ?ProcessGetAppSessionGuid@@YA?AU_GUID@@PEAUtagPROCESSINFO@@@Z
 *     ?TraceLoggingIntObjUsageSummaryEvent@@YAXPEAUtagINTOBJTELEMETRYSTATE@@GGU_GUID@@1_K@Z
 *     ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 *     __security_check_cookie
 *     memcmp
 *     memset_0
 */

__int64 __fastcall HandleIntObjUsageTelemetry(__int64 a1, __int64 a2, __int64 a3, __int16 a4, int a5)
{
  __int16 v5; // bx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __m128i v10; // xmm8
  __m128i v11; // xmm7
  unsigned __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  struct tagPROCESSINFO *v16; // rdx
  __int64 v17; // rax
  struct _GUID v18; // xmm0
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  struct _GUID v22; // xmm0
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r15
  struct tagINTOBJTELEMETRYSTATE *v27; // rdi
  __int64 v28; // rcx
  unsigned __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // ebx
  __int64 v33; // rax
  struct _GUID v34; // xmm6
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // xmm1_8
  int v43; // eax
  _QWORD v46[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  struct _GUID v49; // [rsp+78h] [rbp-90h] BYREF
  _BYTE Buf2[96]; // [rsp+88h] [rbp-80h] BYREF

  v5 = a4;
  v48 = a1;
  v8 = 1000LL * *(_QWORD *)&KeQueryPerformanceCounter(0LL) / gliQpcFreq;
  v10 = 0LL;
  v11 = 0LL;
  v12 = v8 - *(_QWORD *)(W32GetUserSessionState(v9) + 18328);
  if ( *(_QWORD *)(W32GetUserSessionState(v13) + 20080) )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v14) + 20080);
    if ( *(_QWORD *)(v14 + 464) )
    {
      UserSessionState = W32GetUserSessionState(v14);
      v10 = *(__m128i *)ProcessGetAppSessionGuid(
                          (struct _GUID *)&v46[1],
                          *(struct tagPROCESSINFO **)(*(_QWORD *)(UserSessionState + 20080) + 464LL));
    }
  }
  if ( a2 )
  {
    v16 = *(struct tagPROCESSINFO **)(*(_QWORD *)(a2 + 16) + 464LL);
    if ( v16 )
    {
      v11 = *(__m128i *)ProcessGetAppSessionGuid((struct _GUID *)&v46[1], v16);
    }
  }
  if ( v12 > 0xEA60 )
  {
    goto LABEL_14;
  }
  v17 = W32GetUserSessionState(v14);
  v18 = *(struct _GUID *)(v17 + 18380);
  v19 = *(_QWORD *)(v17 + 18380);
  v49 = v18;
  v20 = v10.m128i_i64[0] - v19;
  if ( v10.m128i_i64[0] == v19 )
  {
    v20 = _mm_srli_si128(v10, 8).m128i_u64[0] - *(_QWORD *)v49.Data4;
  }
  if ( v20 )
  {
    goto LABEL_14;
  }
  v21 = W32GetUserSessionState(0LL);
  v22 = *(struct _GUID *)(v21 + 18396);
  v23 = *(_QWORD *)(v21 + 18396);
  v49 = v22;
  v24 = v11.m128i_i64[0] - v23;
  if ( v11.m128i_i64[0] == v23 )
  {
    v24 = _mm_srli_si128(v11, 8).m128i_u64[0] - *(_QWORD *)v49.Data4;
  }
  if ( v24 )
  {
LABEL_14:
    memset_0(Buf2, 0, sizeof(Buf2));
    v26 = W32GetUserSessionState(v25);
    v27 = (struct tagINTOBJTELEMETRYSTATE *)(v26 + 18232);
    if ( memcmp((const void *)(v26 + 18232), Buf2, 0x60uLL) )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v28) + 18344);
      if ( v29 < *(_QWORD *)(W32GetUserSessionState(v30) + 18336) )
      {
        v32 = *(_DWORD *)(v26 + 18372);
        v33 = W32GetUserSessionState(v31);
        v31 = (v32 & 2) != 0 ? 0x30 : 0;
        *(_QWORD *)((char *)v27 + v31 + 40) += v8 - *(_QWORD *)(v33 + 18336);
      }
      v34 = *(struct _GUID *)(W32GetUserSessionState(v31) + 18396);
      v36 = W32GetUserSessionState(v35);
      v49 = v34;
      v37 = *(_QWORD *)(v48 + 536);
      v38 = *(unsigned __int16 *)(v37 + 112);
      LOWORD(v37) = *(_WORD *)(v37 + 110);
      *(_OWORD *)&v46[1] = *(_OWORD *)(v36 + 18380);
      TraceLoggingIntObjUsageSummaryEvent(v27, v37, v38, (struct _GUID *)&v46[1], &v49, v12);
      memset_0(v27, 0, 0x60uLL);
      v5 = a4;
    }
    *(_QWORD *)(W32GetUserSessionState(v28) + 18336) = v8;
    *(_QWORD *)(W32GetUserSessionState(v39) + 18328) = v8;
    *(__m128i *)(W32GetUserSessionState(v40) + 18380) = v10;
    *(__m128i *)(W32GetUserSessionState(v41) + 18396) = v11;
  }
  v42 = *(_QWORD *)(a3 + 16);
  v43 = *(_DWORD *)(a3 + 24);
  *(_OWORD *)&v46[1] = *(_OWORD *)a3;
  v46[3] = v42;
  LODWORD(v47) = v43;
  return UpdateIntObjUsage(a2, (__int64)&v46[1], v5, a5, v8);
}
