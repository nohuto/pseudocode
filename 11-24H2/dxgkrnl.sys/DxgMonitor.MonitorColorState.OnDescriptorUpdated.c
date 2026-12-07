/*
 * XREFs of ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     ?_RetrieveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 *     memset
 */

void __fastcall DxgMonitor::MonitorColorState::OnDescriptorUpdated(
        DxgMonitor::MonitorColorState *this,
        const struct DxgMonitor::IMonitorDescriptor *a2)
{
  __int128 v4; // xmm1
  char v5; // al
  int v6; // eax
  __int64 v7; // rbx
  unsigned int v8; // eax
  int v9; // eax
  __int64 v10; // r14
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // r14d
  bool v19; // bl
  __m128i v20; // xmm6
  int v21; // esi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // al
  __int128 v26; // [rsp+38h] [rbp-D0h]
  _BYTE v27[36]; // [rsp+48h] [rbp-C0h] BYREF
  double v28[10]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-40h]
  _OWORD v30[7]; // [rsp+D8h] [rbp-30h] BYREF

  DxgMonitor::MonitorColorState::_RetrieveHDRParamDriverOverrides(this);
  memset((char *)v30 + 4, 0, 32);
  memset(v27, 0, 20);
  *((_OWORD *)this + 1) = *(_OWORD *)v27;
  LOBYTE(v30[0]) = 0;
  *((_OWORD *)this + 2) = 0u;
  *((_DWORD *)this + 12) = 0;
  *(_WORD *)((char *)v30 + 1) = 0;
  BYTE3(v30[0]) = 0;
  v4 = v30[1];
  *((_OWORD *)this + 8) = v30[0];
  *((_OWORD *)this + 9) = v4;
  *((_DWORD *)this + 40) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  *(_OWORD *)((char *)this + 328) = 0u;
  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *))(*(_QWORD *)a2 + 176LL))(a2);
    *((_BYTE *)this + 48) = v5;
    if ( v5 )
    {
      *((_DWORD *)this + 115) |= 1u;
    }
    v6 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, char *))(*(_QWORD *)a2 + 128LL))(
           a2,
           (char *)this + 40,
           (char *)this + 20);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_BYTE *)this + 16) = 1;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogSingleEntry2(3LL, v7, v8);
      WdLogGlobalForLineNumber = 264;
    }
    v9 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *))(*(_QWORD *)a2 + 120LL))(
           a2,
           (char *)this + 132);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *((_BYTE *)this + 128) = 1;
      *((_DWORD *)this + 33) <<= 10;
      *((_DWORD *)this + 34) <<= 10;
      *((_DWORD *)this + 35) <<= 10;
      *((_DWORD *)this + 36) <<= 10;
      *((_DWORD *)this + 37) <<= 10;
      *((_DWORD *)this + 38) <<= 10;
      *((_DWORD *)this + 39) <<= 10;
      *((_DWORD *)this + 40) <<= 10;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogSingleEntry2(3LL, v10, v11);
      WdLogGlobalForLineNumber = 275;
    }
    v12 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, char *, char *))(*(_QWORD *)a2 + 160LL))(
            a2,
            (char *)this + 332,
            (char *)this + 336,
            (char *)this + 340);
    v15 = v12;
    if ( v12 >= 0 )
    {
      *((_BYTE *)this + 328) = 1;
    }
    else
    {
      v16 = WdLogNewEntry5_WdTrace(v14, v13);
      *(_QWORD *)(v16 + 24) = v15;
      *(_QWORD *)(v16 + 32) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      WdLogGlobalForLineNumber = 301;
    }
    memset(v28, 0, sizeof(v28));
    v17 = *(_QWORD *)a2;
    v29 = 0LL;
    if ( (*(int (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, double *))(v17 + 168))(a2, v28) >= 0 )
    {
      v18 = *((_DWORD *)this + 40);
      v19 = 1;
      v20 = *((__m128i *)this + 9);
      *(_DWORD *)&v27[32] = v18;
      *(_OWORD *)v27 = *((_OWORD *)this + 8);
      *(__m128i *)&v27[16] = v20;
      v26 = *(_OWORD *)((char *)this + 328);
      if ( v28[3] == 0.0 || v28[4] == 0.0 || v28[5] == 0.0 || v28[6] == 0.0 || v28[7] == 0.0 || v28[8] == 0.0 )
      {
        if ( !*((_BYTE *)this + 128)
          || !*(_DWORD *)&v27[4]
          || !*(_DWORD *)&v27[8]
          || !*(_DWORD *)&v27[12]
          || !_mm_cvtsi128_si32(v20)
          || !_mm_cvtsi128_si32(_mm_srli_si128(v20, 4))
          || !_mm_cvtsi128_si32(_mm_srli_si128(v20, 8)) )
        {
          v19 = 0;
        }
      }
      else
      {
        *(_DWORD *)&v27[4] = (int)(v28[3] * 1048576.0 + 0.5);
        *(_DWORD *)&v27[8] = (int)(v28[4] * 1048576.0 + 0.5);
        *(_DWORD *)&v27[12] = (int)(v28[5] * 1048576.0 + 0.5);
        *(_DWORD *)&v27[16] = (int)(v28[6] * 1048576.0 + 0.5);
        *(_DWORD *)&v27[20] = (int)(v28[7] * 1048576.0 + 0.5);
        *(_DWORD *)&v27[24] = (int)(v28[8] * 1048576.0 + 0.5);
        v20 = *(__m128i *)&v27[16];
      }
      if ( *(double *)&v29 == 0.0 || *((double *)&v29 + 1) == 0.0 )
      {
        if ( _mm_cvtsi128_si32(_mm_srli_si128(v20, 12)) || v18 )
        {
          goto LABEL_36;
        }
        *(_DWORD *)&v27[28] = 327680;
        v18 = 345088;
      }
      else
      {
        v18 = (int)(*((double *)&v29 + 1) * 1048576.0 + 0.5);
        *(_DWORD *)&v27[28] = (int)(*(double *)&v29 * 1048576.0 + 0.5);
      }
      v20 = *(__m128i *)&v27[16];
      *(_DWORD *)&v27[32] = v18;
LABEL_36:
      if ( v28[2] == 0.0 )
      {
        v21 = HIDWORD(v26);
        v19 = v19 && *((_BYTE *)this + 328) && DWORD2(v26) && HIDWORD(v26);
      }
      else
      {
        v21 = (int)(v28[2] * 10000.0);
        DWORD2(v26) = v21;
        HIDWORD(v26) = v21;
        DWORD1(v26) = (int)(v28[1] * 10000.0);
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 64LL))(v22) && LOBYTE(v28[9]) && v19 )
      {
        v27[0] = 1;
        LOBYTE(v26) = 1;
        *((_BYTE *)this + 413) = 1;
        *((_DWORD *)this + 115) |= 2u;
        *(_OWORD *)((char *)this + 276) = *(_OWORD *)v27;
        *(__m128i *)((char *)this + 292) = v20;
        *((_DWORD *)this + 77) = v18;
        *(_OWORD *)((char *)this + 396) = v26;
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 64LL))(v23)
          || (v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this),
              (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24)) )
        {
          if ( v19 )
          {
            v25 = LOBYTE(v28[0]) != 0;
            *((_DWORD *)this + 113) = v21;
            *((_BYTE *)this + 412) = v25;
            *((_OWORD *)this + 26) = *(_OWORD *)&v27[4];
            *((_DWORD *)this + 112) = DWORD1(v26);
            *((_OWORD *)this + 27) = *(_OWORD *)&v27[20];
          }
        }
      }
    }
  }
  DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(this);
}
