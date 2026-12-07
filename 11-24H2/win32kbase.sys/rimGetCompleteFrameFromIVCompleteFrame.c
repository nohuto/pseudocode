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
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r12
  __m128i v24; // xmm2
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rax
  int (*v29)(void); // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 (__fastcall *v34)(_QWORD, _QWORD); // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rdi
  __int64 v41; // r14
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // [rsp+28h] [rbp-89h]
  __int64 v46; // [rsp+30h] [rbp-81h]
  __int128 v47; // [rsp+38h] [rbp-79h] BYREF
  int v48[8]; // [rsp+48h] [rbp-69h] BYREF
  __int128 v49; // [rsp+68h] [rbp-49h]
  __int128 v50; // [rsp+78h] [rbp-39h]
  __int128 v51; // [rsp+88h] [rbp-29h]
  __int128 v52; // [rsp+98h] [rbp-19h]
  __int64 v53; // [rsp+A8h] [rbp-9h]
  int v54; // [rsp+118h] [rbp+67h]
  int v56; // [rsp+130h] [rbp+7Fh]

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
    v45 = v10;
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
    v46 = 0LL;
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
        v46 = *(_QWORD *)(a2 + 480);
        v13 = *(_OWORD *)(v14 + 160);
      }
    }
    InputTraceLogging::RIM::StartFrameFromContainer((struct RIMDEV *const)a2, (const struct RIMCOMPLETEFRAME *)v8);
    v17 = *(_QWORD *)(a1 + 216);
    v18 = 0LL;
    while ( 1 )
    {
      v19 = *((_QWORD *)v8 + 29);
      v54 = v18;
      if ( (unsigned int)v18 >= *(_DWORD *)(a1 + 20) )
      {
        break;
      }
      v20 = 192 * v18;
      *(_DWORD *)(v19 + v20) = *(_DWORD *)v17;
      *(_WORD *)(*((_QWORD *)v8 + 29) + v20 + 8) = *(_WORD *)(v17 + 8);
      *(_WORD *)(*((_QWORD *)v8 + 29) + v20 + 10) = *(_WORD *)(v17 + 12);
      *(_DWORD *)(*((_QWORD *)v8 + 29) + v20 + 160) = *(_DWORD *)(v17 + 152);
      v21 = *((_QWORD *)v8 + 29);
      *(_DWORD *)(v21 + v20 + 164) = *(_DWORD *)(v17 + 156);
      v22 = *(_DWORD *)(v17 + 16);
      v56 = v22;
      if ( v22 == 2 || v22 == 5 )
      {
        v21 = *((_QWORD *)v8 + 29);
        *(_DWORD *)(v21 + v20 + 112) = *(_DWORD *)(v17 + 104);
        *(_DWORD *)(v21 + v20 + 116) = *(_DWORD *)(v17 + 108);
        *(_OWORD *)(v21 + v20 + 120) = *(_OWORD *)(v17 + 112);
        *(_OWORD *)(v21 + v20 + 136) = *(_OWORD *)(v17 + 128);
        *(_DWORD *)(v21 + v20 + 152) = *(_DWORD *)(v17 + 144);
        *(_DWORD *)(v21 + v20 + 156) = *(_DWORD *)(v17 + 148);
      }
      else if ( v22 == 3 )
      {
        v21 = *((_QWORD *)v8 + 29);
        *(_DWORD *)(v21 + v20 + 112) = *(_DWORD *)(v17 + 104);
        *(_DWORD *)(v21 + v20 + 116) = *(_DWORD *)(v17 + 108);
        *(_DWORD *)(v21 + v20 + 120) = *(_DWORD *)(v17 + 112);
        *(_DWORD *)(v21 + v20 + 124) = *(_DWORD *)(v17 + 116);
        *(_DWORD *)(v21 + v20 + 128) = *(_DWORD *)(v17 + 120);
        *(_DWORD *)(v21 + v20 + 132) = *(_DWORD *)(v17 + 124);
      }
      v23 = *((_QWORD *)v8 + 29);
      v24 = *(__m128i *)(v17 + 16);
      v25 = *(_OWORD *)(v17 + 48);
      v49 = *(_OWORD *)(v17 + 32);
      v26 = *(_OWORD *)(v17 + 64);
      v50 = v25;
      v27 = *(_OWORD *)(v17 + 80);
      v51 = v26;
      *(_QWORD *)&v26 = *(_QWORD *)(v17 + 96);
      *(_DWORD *)(v23 + v20 + 20) = v24.m128i_i32[1];
      *(_DWORD *)(v23 + v20 + 16) = _mm_cvtsi128_si32(v24);
      v52 = v27;
      *(_DWORD *)(v23 + v20 + 28) = _mm_srli_si128(v24, 8).m128i_i32[1];
      *(_QWORD *)(v23 + v20 + 32) = v45;
      *(_QWORD *)(v23 + v20 + 48) = *((_QWORD *)&v49 + 1);
      *(_QWORD *)(v23 + v20 + 64) = *((_QWORD *)&v50 + 1);
      v28 = *((_QWORD *)v8 + 29) + 16LL;
      v53 = v26;
      *(_QWORD *)&v47 = v20 + v28;
      v29 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v19, v15, v16) + 48) + 7544LL);
      if ( !v29 || v29() < 0 )
      {
        return 0LL;
      }
      v34 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v30, v32, v33) + 48)
                                                     + 7552LL);
      if ( !(v34 ? v34(v49, v47) : 0) )
      {
        return 0LL;
      }
      if ( v56 == 5 || !v46 )
      {
        *(_QWORD *)(v23 + v20 + 56) = v50;
        *(_QWORD *)(v23 + v20 + 72) = v51;
      }
      else
      {
        v36 = *(_QWORD *)(v23 + v20 + 48);
        v47 = v12;
        *(_OWORD *)v48 = v13;
        ConvertPointCoordinates(v36, v48, (int *)&v47, (_QWORD *)(v20 + v23 + 56));
        v37 = *(_QWORD *)(v23 + v20 + 64);
        *(_OWORD *)v48 = v12;
        v47 = v13;
        ConvertPointCoordinates(v37, (int *)&v47, v48, (_QWORD *)(v20 + v23 + 72));
      }
      *(_QWORD *)(v23 + v20 + 80) = *((_QWORD *)&v51 + 1);
      *(_OWORD *)(v23 + v20 + 88) = v52;
      *(_DWORD *)(v23 + v20 + 104) = v53;
      InputTraceLogging::RIM::CopyPointerFromContainer(
        (struct RIMDEV *const)a2,
        (const struct tagPOINTEREVENTINT *)(v20 + *((_QWORD *)v8 + 29) + 8LL));
      v18 = (unsigned int)(v54 + 1);
      v17 += 176LL;
    }
    *((_QWORD *)v8 + 27) = v19;
    v39 = 192 * *(_DWORD *)(a1 + 20);
    v8[7] = *(_DWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 208) )
    {
      *((_QWORD *)v8 + 28) = v19 + v39;
    }
    v40 = *(_QWORD *)(a1 + 208);
    v41 = *((_QWORD *)v8 + 28);
    while ( v40 )
    {
      while ( 1 )
      {
        *(_DWORD *)v41 = *(_DWORD *)v40;
        *(_DWORD *)(v41 + 4) = *(_DWORD *)(v40 + 4);
        *(_QWORD *)(v41 + 8) = v41 + 24;
        memmove((void *)(v41 + 24), *(const void **)(v40 + 8), *(unsigned int *)(v40 + 4));
        v42 = 0LL;
        v43 = *(_DWORD *)(v40 + 4) + 7;
        *(_QWORD *)(v41 + 16) = 0LL;
        v44 = (v43 & 0xFFFFFFF8) + 24;
        if ( *(_QWORD *)(v40 + 16) )
        {
          v42 = v41 + v44;
          *(_QWORD *)(v41 + 16) = v42;
        }
        v40 = *(_QWORD *)(v40 + 16);
        v41 = v42;
        if ( !v42 )
        {
          break;
        }
        if ( !v40 )
        {
          goto LABEL_38;
        }
      }
      if ( !v40 )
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
