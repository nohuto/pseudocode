/*
 * XREFs of ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?LogMousePacketLatencyData@MousePerfSummary@@AEAAXAEBU_MousePacketPerf@@@Z
 *     rand
 */

void __fastcall MousePerfSummary::CollectMousePacketPerfTelemetry(
        LARGE_INTEGER *this,
        const struct _MousePacketPerf *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 QuadPart; // rax
  LARGE_INTEGER v16; // rcx
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // rax
  ULONG LowPart; // ecx
  bool v20; // zf
  unsigned __int64 v21; // rcx
  LARGE_INTEGER v22; // rcx
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // rax
  ULONG v26; // ecx
  unsigned __int64 v27; // rcx
  LARGE_INTEGER v28; // rcx
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // rax
  ULONG v32; // ecx
  unsigned __int64 v33; // rcx
  LARGE_INTEGER v34; // rcx
  LARGE_INTEGER v35; // rax
  LARGE_INTEGER v36; // rax
  LARGE_INTEGER v37; // rax
  ULONG v38; // ecx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax

  this[61].LowPart = *((_DWORD *)a2 + 12);
  this[60].LowPart = *((_DWORD *)a2 + 13);
  v6 = *((_QWORD *)a2 + 5);
  if ( v6 && (v7 = *((_QWORD *)a2 + 4)) != 0 )
  {
    v8 = (unsigned __int64)(1000000 * (v6 - v7)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v8 = 0LL;
  }
  this[53].QuadPart = v8;
  v9 = (_QWORD *)((char *)a2 + 16);
  v10 = *((_QWORD *)a2 + 3);
  if ( v10 && *v9 )
  {
    v11 = (unsigned __int64)(1000000 * (v10 - *v9)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v11 = 0LL;
  }
  this[54].QuadPart = v11;
  v12 = *((_QWORD *)a2 + 1);
  if ( v12 && *(_QWORD *)a2 )
  {
    v13 = (unsigned __int64)(1000000 * (v12 - *(_QWORD *)a2)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v13 = 0LL;
  }
  this[55].QuadPart = v13;
  if ( *v9 && *(_QWORD *)a2 )
  {
    v14 = (unsigned __int64)(1000000LL * (*v9 - *(_QWORD *)a2)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v14 = 0LL;
  }
  this[56].QuadPart = v14;
  if ( this[61].LowPart - 2 > 1 )
  {
    if ( v8 )
    {
      QuadPart = this[30].QuadPart;
      v16.QuadPart = v8;
      if ( QuadPart <= v8 )
      {
        QuadPart = v8;
      }
      this[30].QuadPart = QuadPart;
      if ( this[31].QuadPart < v8 )
      {
        v16 = this[31];
      }
      v17 = this[33];
      this[31] = v16;
      v18.QuadPart = v8 + v17.QuadPart;
      LowPart = this[34].LowPart;
      v20 = LowPart == -1;
      v21 = LowPart + 1;
      this[33] = v18;
      this[34].LowPart = v21;
      if ( v20 )
      {
        this[32].QuadPart = 0LL;
      }
      else
      {
        this[32].QuadPart = v18.QuadPart / v21;
      }
    }
    v22 = this[54];
    if ( v22.QuadPart )
    {
      v23 = this[35];
      if ( v23.QuadPart <= (unsigned __int64)v22.QuadPart )
      {
        v23 = this[54];
      }
      this[35] = v23;
      v24 = this[36];
      if ( v24.QuadPart >= (unsigned __int64)v22.QuadPart )
      {
        v24 = v22;
      }
      this[36] = v24;
      v25.QuadPart = v22.QuadPart + this[38].QuadPart;
      v26 = this[39].LowPart;
      v20 = v26 == -1;
      v27 = v26 + 1;
      this[38] = v25;
      this[39].LowPart = v27;
      if ( v20 )
      {
        this[37].QuadPart = 0LL;
      }
      else
      {
        this[37].QuadPart = v25.QuadPart / v27;
      }
    }
    v28 = this[55];
    if ( v28.QuadPart )
    {
      v29 = this[40];
      if ( v29.QuadPart <= (unsigned __int64)v28.QuadPart )
      {
        v29 = this[55];
      }
      this[40] = v29;
      v30 = this[41];
      if ( v30.QuadPart >= (unsigned __int64)v28.QuadPart )
      {
        v30 = v28;
      }
      this[41] = v30;
      v31.QuadPart = v28.QuadPart + this[43].QuadPart;
      v32 = this[44].LowPart;
      v20 = v32 == -1;
      v33 = v32 + 1;
      this[43] = v31;
      this[44].LowPart = v33;
      if ( v20 )
      {
        this[42].QuadPart = 0LL;
      }
      else
      {
        this[42].QuadPart = v31.QuadPart / v33;
      }
    }
    v34 = this[56];
    if ( v34.QuadPart )
    {
      v35 = this[45];
      if ( v35.QuadPart <= (unsigned __int64)v34.QuadPart )
      {
        v35 = this[56];
      }
      this[45] = v35;
      v36 = this[46];
      if ( v36.QuadPart >= (unsigned __int64)v34.QuadPart )
      {
        v36 = v34;
      }
      this[46] = v36;
      v37.QuadPart = v34.QuadPart + this[48].QuadPart;
      v38 = this[49].LowPart;
      v20 = v38 == -1;
      v39 = v38 + 1;
      this[48] = v37;
      this[49].LowPart = v39;
      if ( v20 )
      {
        this[47].QuadPart = 0LL;
      }
      else
      {
        this[47].QuadPart = v37.QuadPart / v39;
      }
    }
  }
  if ( !this[62].QuadPart )
  {
    this[62] = KeQueryPerformanceCounter(0LL);
  }
  if ( !this[63].QuadPart )
  {
    this[63] = KeQueryPerformanceCounter(0LL);
  }
  MousePerfSummary::LogMousePacketLatencyData((MousePerfSummary *)this, a2, v8, a4);
  v40 = this[65].QuadPart;
  if ( v40 + 1 >= v40 )
  {
    this[65].QuadPart = v40 + 1;
    if ( !((unsigned __int64)rand() % this[65].QuadPart) )
    {
      this[70] = this[53];
      this[71] = this[54];
      this[72] = this[55];
      this[73] = this[56];
      this[77].HighPart = this[60].LowPart;
      this[77].LowPart = this[61].LowPart;
      LOBYTE(this[66].LowPart) = 1;
    }
  }
}
