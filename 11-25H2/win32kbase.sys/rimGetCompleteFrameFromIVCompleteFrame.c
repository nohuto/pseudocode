/*
 * XREFs of rimGetCompleteFrameFromIVCompleteFrame
 * Callers:
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     ?CompleteFrameFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@PEBURIMCOMPLETEFRAME@@@Z
 *     ?CopyPointerFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@AEBUtagPOINTEREVENTINT@@@Z
 *     ?StartFrameFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@PEBURIMCOMPLETEFRAME@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     ConvertPointCoordinates
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimGetCompleteFrameFromIVCompleteFrame(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  _DWORD *v7; // rax
  _DWORD *v8; // rsi
  _DWORD *v9; // rdi
  __int64 v10; // r14
  _QWORD *v11; // rax
  __int128 v12; // xmm6
  __int128 v13; // xmm7
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r12
  __m128i v25; // xmm2
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int64 v29; // rax
  int (*v30)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 (__fastcall *v35)(_QWORD, _QWORD); // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int v40; // edx
  __int64 v41; // rdi
  __int64 v42; // r14
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // [rsp+28h] [rbp-89h]
  __int64 v47; // [rsp+30h] [rbp-81h]
  __int128 v48; // [rsp+38h] [rbp-79h] BYREF
  int v49[8]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v50; // [rsp+68h] [rbp-49h]
  __int128 v51; // [rsp+78h] [rbp-39h]
  __int128 v52; // [rsp+88h] [rbp-29h]
  __int128 v53; // [rsp+98h] [rbp-19h]
  __int64 v54; // [rsp+A8h] [rbp-9h]
  int v55; // [rsp+118h] [rbp+67h]
  int v57; // [rsp+130h] [rbp+7Fh]

  v3 = *(_DWORD *)(a1 + 16);
  v6 = 0;
  *a3 = 0LL;
  v7 = (_DWORD *)Win32AllocPoolZInitImpl(256LL, v3, 1717793618LL);
  v8 = v7;
  if ( v7 )
  {
    *v7 = v3;
    v9 = (_DWORD *)(a1 + 176);
    if ( a2 )
    {
      if ( *v9 )
      {
        v10 = *(_QWORD *)(a2 + 24);
      }
      else
      {
        v10 = *(_QWORD *)(a2 + 16);
      }
    }
    else
    {
      v10 = 0LL;
    }
    v11 = v7 + 2;
    v46 = v10;
    v11[1] = v11;
    *v11 = v11;
    *v8 = *(_DWORD *)(a1 + 16);
    v8[6] = *(_DWORD *)(a1 + 20);
    v8[7] = *(_DWORD *)(a1 + 24);
    *((_OWORD *)v8 + 3) = *(_OWORD *)(a1 + 32);
    *((_OWORD *)v8 + 4) = *(_OWORD *)(a1 + 48);
    *((_OWORD *)v8 + 5) = *(_OWORD *)(a1 + 64);
    *((_OWORD *)v8 + 6) = *(_OWORD *)(a1 + 80);
    *((_OWORD *)v8 + 7) = *(_OWORD *)(a1 + 96);
    *((_OWORD *)v8 + 8) = *(_OWORD *)(a1 + 112);
    *((_OWORD *)v8 + 9) = *(_OWORD *)(a1 + 128);
    *((_OWORD *)v8 + 10) = *(_OWORD *)(a1 + 144);
    *((_OWORD *)v8 + 11) = *(_OWORD *)(a1 + 160);
    v47 = 0LL;
    v12 = 0LL;
    *((LARGE_INTEGER *)v8 + 15) = KeQueryPerformanceCounter(0LL);
    v13 = 0LL;
    v8[48] = *v9;
    v8[49] = *(_DWORD *)(a1 + 180);
    v8[50] = *(_DWORD *)(a1 + 184);
    *((_QWORD *)v8 + 26) = *(_QWORD *)(a1 + 192);
    *((_QWORD *)v8 + 29) = v8 + 60;
    *((_QWORD *)v8 + 4) = v10;
    if ( a2 )
    {
      v14 = *(_QWORD *)(a2 + 480);
      if ( v14 )
      {
        v12 = *(_OWORD *)(v14 + 176);
        v47 = *(_QWORD *)(a2 + 480);
        v13 = *(_OWORD *)(v14 + 160);
      }
    }
    InputTraceLogging::RIM::StartFrameFromContainer((struct RIMDEV *const)a2, (const struct RIMCOMPLETEFRAME *)v8);
    v18 = *(_QWORD *)(a1 + 216);
    v19 = 0LL;
    while ( 1 )
    {
      v20 = *((_QWORD *)v8 + 29);
      v55 = v19;
      if ( (unsigned int)v19 >= *(_DWORD *)(a1 + 20) )
      {
        break;
      }
      v21 = 232 * v19;
      *(_DWORD *)(v20 + v21) = *(_DWORD *)v18;
      *(_WORD *)(*((_QWORD *)v8 + 29) + v21 + 8) = *(_WORD *)(v18 + 8);
      *(_WORD *)(*((_QWORD *)v8 + 29) + v21 + 10) = *(_WORD *)(v18 + 12);
      *(_DWORD *)(*((_QWORD *)v8 + 29) + v21 + 160) = *(_DWORD *)(v18 + 152);
      v22 = *((_QWORD *)v8 + 29);
      *(_DWORD *)(v22 + v21 + 164) = *(_DWORD *)(v18 + 156);
      v23 = *(_DWORD *)(v18 + 16);
      v57 = v23;
      if ( v23 == 2 || v23 == 5 )
      {
        v22 = *((_QWORD *)v8 + 29);
        *(_DWORD *)(v22 + v21 + 112) = *(_DWORD *)(v18 + 104);
        *(_DWORD *)(v22 + v21 + 116) = *(_DWORD *)(v18 + 108);
        *(_OWORD *)(v22 + v21 + 120) = *(_OWORD *)(v18 + 112);
        *(_OWORD *)(v22 + v21 + 136) = *(_OWORD *)(v18 + 128);
        *(_DWORD *)(v22 + v21 + 152) = *(_DWORD *)(v18 + 144);
        *(_DWORD *)(v22 + v21 + 156) = *(_DWORD *)(v18 + 148);
      }
      else if ( v23 == 3 )
      {
        v22 = *((_QWORD *)v8 + 29);
        *(_DWORD *)(v22 + v21 + 112) = *(_DWORD *)(v18 + 104);
        *(_DWORD *)(v22 + v21 + 116) = *(_DWORD *)(v18 + 108);
        *(_DWORD *)(v22 + v21 + 120) = *(_DWORD *)(v18 + 112);
        *(_DWORD *)(v22 + v21 + 124) = *(_DWORD *)(v18 + 116);
        *(_DWORD *)(v22 + v21 + 128) = *(_DWORD *)(v18 + 120);
        *(_DWORD *)(v22 + v21 + 132) = *(_DWORD *)(v18 + 124);
      }
      v24 = *((_QWORD *)v8 + 29);
      v25 = *(__m128i *)(v18 + 16);
      v26 = *(_OWORD *)(v18 + 48);
      v50 = *(_OWORD *)(v18 + 32);
      v27 = *(_OWORD *)(v18 + 64);
      v51 = v26;
      v28 = *(_OWORD *)(v18 + 80);
      v52 = v27;
      *(_QWORD *)&v27 = *(_QWORD *)(v18 + 96);
      *(_DWORD *)(v24 + v21 + 20) = v25.m128i_i32[1];
      *(_DWORD *)(v24 + v21 + 16) = _mm_cvtsi128_si32(v25);
      v53 = v28;
      *(_DWORD *)(v24 + v21 + 28) = _mm_srli_si128(v25, 8).m128i_i32[1];
      *(_QWORD *)(v24 + v21 + 32) = v46;
      *(_QWORD *)(v24 + v21 + 48) = *((_QWORD *)&v50 + 1);
      *(_QWORD *)(v24 + v21 + 64) = *((_QWORD *)&v51 + 1);
      v29 = *((_QWORD *)v8 + 29) + 16LL;
      v54 = v27;
      *(_QWORD *)&v48 = v21 + v29;
      v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v15, v16, v17) + 48) + 7544LL);
      if ( !v30 || v30() < 0 )
      {
        return 0LL;
      }
      v35 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v33, v34) + 48)
                                                     + 7552LL);
      if ( !(v35 ? v35(v50, v48) : 0) )
      {
        return 0LL;
      }
      if ( v57 == 5 || !v47 )
      {
        *(_QWORD *)(v24 + v21 + 56) = v51;
        *(_QWORD *)(v24 + v21 + 72) = v52;
      }
      else
      {
        v37 = *(_QWORD *)(v24 + v21 + 48);
        v48 = v12;
        *(_OWORD *)v49 = v13;
        ConvertPointCoordinates(v37, v49, (int *)&v48, (_QWORD *)(v21 + v24 + 56));
        v38 = *(_QWORD *)(v24 + v21 + 64);
        *(_OWORD *)v49 = v12;
        v48 = v13;
        ConvertPointCoordinates(v38, (int *)&v48, v49, (_QWORD *)(v21 + v24 + 72));
      }
      *(_QWORD *)(v24 + v21 + 80) = *((_QWORD *)&v52 + 1);
      *(_OWORD *)(v24 + v21 + 88) = v53;
      *(_DWORD *)(v24 + v21 + 104) = v54;
      InputTraceLogging::RIM::CopyPointerFromContainer(
        (struct RIMDEV *const)a2,
        (const struct tagPOINTEREVENTINT *)(v21 + *((_QWORD *)v8 + 29) + 8LL));
      v19 = (unsigned int)(v55 + 1);
      v18 += 176LL;
    }
    *((_QWORD *)v8 + 27) = v20;
    v40 = 232 * *(_DWORD *)(a1 + 20);
    v8[7] = *(_DWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 208) )
    {
      *((_QWORD *)v8 + 28) = v20 + v40;
    }
    v41 = *(_QWORD *)(a1 + 208);
    v42 = *((_QWORD *)v8 + 28);
    while ( v41 )
    {
      while ( 1 )
      {
        *(_DWORD *)v42 = *(_DWORD *)v41;
        *(_DWORD *)(v42 + 4) = *(_DWORD *)(v41 + 4);
        *(_QWORD *)(v42 + 8) = v42 + 24;
        memmove((void *)(v42 + 24), *(const void **)(v41 + 8), *(unsigned int *)(v41 + 4));
        v43 = 0LL;
        v44 = *(_DWORD *)(v41 + 4) + 7;
        *(_QWORD *)(v42 + 16) = 0LL;
        v45 = (v44 & 0xFFFFFFF8) + 24;
        if ( *(_QWORD *)(v41 + 16) )
        {
          v43 = v42 + v45;
          *(_QWORD *)(v42 + 16) = v43;
        }
        v41 = *(_QWORD *)(v41 + 16);
        v42 = v43;
        if ( !v43 )
        {
          break;
        }
        if ( !v41 )
        {
          goto LABEL_38;
        }
      }
      if ( !v41 )
      {
        break;
      }
LABEL_38:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1549);
    }
    v6 = 1;
    *a3 = v8;
    InputTraceLogging::RIM::CompleteFrameFromContainer((struct RIMDEV *const)a2, (const struct RIMCOMPLETEFRAME *)v8);
  }
  return v6;
}
