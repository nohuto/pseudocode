/*
 * XREFs of ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CalculateLatencyInMicroseconds@MousePerfSummary@@AEAA_K_K0@Z
 *     ?LogMouseLatencyEvents@MousePerfSummary@@AEAAXAEBU_MousePerf@@@Z
 *     ?SendMouseLatencyTelemetryRandomPick@MousePerfSummary@@AEAAXXZ
 *     ?SendMousePerfSummaryTelemetry@MousePerfSummary@@AEAAXXZ
 */

void __fastcall MousePerfSummary::CollectMousePerfTelemetry(LARGE_INTEGER *this, const struct _MousePerf *a2)
{
  ULONG v2; // r11d
  const struct _MousePerf *v3; // r9
  LARGE_INTEGER *v5; // r14
  LARGE_INTEGER *v6; // rbp
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  LARGE_INTEGER *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  LARGE_INTEGER *v16; // r10
  LARGE_INTEGER *v17; // rsi
  LARGE_INTEGER *v18; // r14
  LARGE_INTEGER *v19; // r13
  LONGLONG QuadPart; // rax
  unsigned __int64 v21; // rax
  LARGE_INTEGER v22; // rax
  ULONG LowPart; // ecx
  bool v24; // zf
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  ULONG v27; // ecx
  unsigned __int64 v28; // rax
  LARGE_INTEGER v29; // rax
  unsigned __int64 v30; // rcx
  LARGE_INTEGER v31; // rcx
  LARGE_INTEGER *v32; // r15
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // rax
  LARGE_INTEGER v35; // rax
  ULONG v36; // ecx
  unsigned __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdx
  unsigned __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // rax
  LONGLONG v57; // rax
  LARGE_INTEGER v58; // rax
  LARGE_INTEGER v59; // rax
  ULONG v60; // ecx
  unsigned __int64 v61; // rcx
  LARGE_INTEGER v62; // rcx
  LARGE_INTEGER v63; // rax
  LARGE_INTEGER v64; // rax
  LARGE_INTEGER v65; // rax
  ULONG v66; // ecx
  unsigned __int64 v67; // rcx
  LARGE_INTEGER v68; // rcx
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // rax
  LARGE_INTEGER v71; // rax
  ULONG v72; // ecx
  unsigned __int64 v73; // rcx
  LARGE_INTEGER v74; // rcx
  LARGE_INTEGER v75; // rax
  LARGE_INTEGER v76; // rax
  LARGE_INTEGER v77; // rax
  ULONG v78; // ecx
  unsigned __int64 v79; // rcx
  LARGE_INTEGER v80; // rcx
  LARGE_INTEGER v81; // rax
  LARGE_INTEGER v82; // rax
  LARGE_INTEGER v83; // rax
  ULONG v84; // ecx
  unsigned __int64 v85; // rcx
  LARGE_INTEGER v86; // rcx
  LARGE_INTEGER v87; // rax
  LARGE_INTEGER v88; // rax
  LARGE_INTEGER v89; // rax
  ULONG v90; // ecx
  unsigned __int64 v91; // rcx
  LARGE_INTEGER *v92; // [rsp+60h] [rbp+8h]

  v2 = *((_DWORD *)a2 + 18);
  this[61].LowPart = v2;
  v3 = a2;
  if ( v2 != 1 )
  {
    v5 = this + 57;
    this[59].QuadPart = 0LL;
    v6 = this + 58;
    this[57].QuadPart = 0LL;
    this[58].QuadPart = 0LL;
    v7 = *((_QWORD *)a2 + 1);
    if ( v7 && *(_QWORD *)a2 )
    {
      v8 = (unsigned __int64)(1000000 * (v7 - *(_QWORD *)a2)) / gliQpcFreq.QuadPart;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = this + 50;
    this[50].QuadPart = v8;
    v10 = *((_QWORD *)a2 + 7);
    if ( v10 && (v11 = *((_QWORD *)a2 + 1)) != 0 )
    {
      v12 = (unsigned __int64)(1000000 * (v10 - v11)) / gliQpcFreq.QuadPart;
    }
    else
    {
      v12 = 0LL;
    }
    this[51].QuadPart = v12;
    v13 = *((_QWORD *)v3 + 8);
    if ( v13 && (v14 = *((_QWORD *)v3 + 7)) != 0 )
    {
      v15 = (unsigned __int64)(1000000 * (v13 - v14)) / gliQpcFreq.QuadPart;
    }
    else
    {
      v15 = 0LL;
    }
    v92 = v5;
    v16 = this + 52;
    this[52].QuadPart = v15;
    v17 = this + 52;
    v18 = this + 59;
    v19 = this + 51;
    if ( v2 )
    {
      v32 = v92;
      goto LABEL_33;
    }
    if ( v8 )
    {
      QuadPart = this->QuadPart;
      if ( this->QuadPart <= v8 )
      {
        QuadPart = v8;
      }
      this->QuadPart = QuadPart;
      v21 = this[1].QuadPart;
      if ( v21 >= v8 )
      {
        v21 = v8;
      }
      this[1].QuadPart = v21;
      v22.QuadPart = v8 + this[3].QuadPart;
      LowPart = this[4].LowPart;
      v24 = LowPart == -1;
      v25 = LowPart + 1;
      this[3] = v22;
      this[4].LowPart = v25;
      if ( v24 )
      {
        this[2].QuadPart = 0LL;
      }
      else
      {
        this[2].QuadPart = v22.QuadPart / v25;
      }
    }
    if ( v12 )
    {
      v26 = this[10].QuadPart;
      v27 = this[14].LowPart;
      if ( v26 <= v12 )
      {
        v26 = v12;
      }
      this[10].QuadPart = v26;
      v28 = this[11].QuadPart;
      if ( v28 >= v12 )
      {
        v28 = v12;
      }
      this[11].QuadPart = v28;
      v29.QuadPart = v12 + this[13].QuadPart;
      v24 = v27 == -1;
      v30 = v27 + 1;
      this[13] = v29;
      this[14].LowPart = v30;
      if ( v24 )
      {
        this[12].QuadPart = 0LL;
      }
      else
      {
        this[12].QuadPart = v29.QuadPart / v30;
      }
    }
    v31 = *v16;
    v32 = this + 57;
    v6 = this + 58;
    v18 = this + 59;
    if ( v16->QuadPart )
    {
      v33 = this[25];
      if ( v33.QuadPart <= (unsigned __int64)v31.QuadPart )
      {
        v33 = *v16;
      }
      this[25] = v33;
      v34 = this[26];
      if ( v34.QuadPart >= (unsigned __int64)v31.QuadPart )
      {
        v34 = v31;
      }
      this[26] = v34;
      v35.QuadPart = v31.QuadPart + this[28].QuadPart;
      v36 = this[29].LowPart;
      v24 = v36 == -1;
      v37 = v36 + 1;
      this[28] = v35;
      this[29].LowPart = v37;
      if ( !v24 )
      {
        v18 = this + 59;
        this[27].QuadPart = v35.QuadPart / v37;
        goto LABEL_33;
      }
LABEL_115:
      this[27].QuadPart = 0LL;
      goto LABEL_33;
    }
    goto LABEL_33;
  }
  v38 = *((_QWORD *)a2 + 2);
  if ( v38 )
  {
    v40 = MousePerfSummary::CalculateLatencyInMicroseconds((MousePerfSummary *)this, *(_QWORD *)a2, v38);
  }
  else
  {
    v39 = *((_QWORD *)a2 + 1);
    if ( !v39 || !*(_QWORD *)a2 )
    {
      v41 = 0LL;
      goto LABEL_45;
    }
    v40 = (unsigned __int64)(1000000 * (v39 - *(_QWORD *)a2)) / gliQpcFreq.QuadPart;
  }
  v41 = v40;
LABEL_45:
  v9 = this + 50;
  this[50].QuadPart = v41;
  v42 = *((_QWORD *)v3 + 1);
  if ( v42 && (v43 = *((_QWORD *)v3 + 2)) != 0 )
  {
    v44 = (unsigned __int64)(1000000 * (v42 - v43)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v44 = 0LL;
  }
  v32 = this + 57;
  this[57].QuadPart = v44;
  v45 = *((_QWORD *)v3 + 3);
  if ( v45 && (v46 = *((_QWORD *)v3 + 1)) != 0 )
  {
    v47 = (unsigned __int64)(1000000 * (v45 - v46)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v47 = 0LL;
  }
  v19 = this + 51;
  this[51].QuadPart = v47;
  v48 = *((_QWORD *)v3 + 4);
  if ( v48 && (v49 = *((_QWORD *)v3 + 3)) != 0 )
  {
    v50 = (unsigned __int64)(1000000 * (v48 - v49)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v50 = 0LL;
  }
  v6 = this + 58;
  this[58].QuadPart = v50;
  v51 = *((_QWORD *)v3 + 7);
  if ( v51 && (v52 = *((_QWORD *)v3 + 4)) != 0 )
  {
    v53 = (unsigned __int64)(1000000 * (v51 - v52)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v53 = 0LL;
  }
  v18 = this + 59;
  this[59].QuadPart = v53;
  v54 = *((_QWORD *)v3 + 8);
  if ( v54 && (v55 = *((_QWORD *)v3 + 7)) != 0 )
  {
    v56 = (unsigned __int64)(1000000 * (v54 - v55)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v56 = 0LL;
  }
  v17 = this + 52;
  this[52].QuadPart = v56;
  if ( v41 )
  {
    v57 = this->QuadPart;
    if ( this->QuadPart <= v41 )
    {
      v57 = v41;
    }
    this->QuadPart = v57;
    v58 = this[1];
    if ( v58.QuadPart >= v41 )
    {
      v58.QuadPart = v41;
    }
    this[1] = v58;
    v59.QuadPart = v41 + this[3].QuadPart;
    v60 = this[4].LowPart;
    v24 = v60 == -1;
    v61 = v60 + 1;
    this[3] = v59;
    this[4].LowPart = v61;
    if ( v24 )
    {
      this[2].QuadPart = 0LL;
    }
    else
    {
      this[2].QuadPart = v59.QuadPart / v61;
    }
  }
  v62 = *v32;
  if ( v32->QuadPart )
  {
    v63 = this[5];
    if ( v63.QuadPart <= (unsigned __int64)v62.QuadPart )
    {
      v63 = *v32;
    }
    this[5] = v63;
    v64 = this[6];
    if ( v64.QuadPart >= (unsigned __int64)v62.QuadPart )
    {
      v64 = v62;
    }
    this[6] = v64;
    v65.QuadPart = v62.QuadPart + this[8].QuadPart;
    v66 = this[9].LowPart;
    v24 = v66 == -1;
    v67 = v66 + 1;
    this[8] = v65;
    this[9].LowPart = v67;
    if ( v24 )
    {
      this[7].QuadPart = 0LL;
    }
    else
    {
      this[7].QuadPart = v65.QuadPart / v67;
    }
  }
  v68 = *v19;
  if ( v19->QuadPart )
  {
    v69 = this[10];
    if ( v69.QuadPart <= (unsigned __int64)v68.QuadPart )
    {
      v69 = *v19;
    }
    this[10] = v69;
    v70 = this[11];
    if ( v70.QuadPart >= (unsigned __int64)v68.QuadPart )
    {
      v70 = v68;
    }
    this[11] = v70;
    v71.QuadPart = v68.QuadPart + this[13].QuadPart;
    v72 = this[14].LowPart;
    v24 = v72 == -1;
    v73 = v72 + 1;
    this[13] = v71;
    this[14].LowPart = v73;
    if ( v24 )
    {
      this[12].QuadPart = 0LL;
    }
    else
    {
      this[12].QuadPart = v71.QuadPart / v73;
    }
  }
  v74 = *v6;
  if ( v6->QuadPart )
  {
    v75 = this[15];
    if ( v75.QuadPart <= (unsigned __int64)v74.QuadPart )
    {
      v75 = *v6;
    }
    this[15] = v75;
    v76 = this[16];
    if ( v76.QuadPart >= (unsigned __int64)v74.QuadPart )
    {
      v76 = v74;
    }
    this[16] = v76;
    v77.QuadPart = v74.QuadPart + this[18].QuadPart;
    v78 = this[19].LowPart;
    v24 = v78 == -1;
    v79 = v78 + 1;
    this[18] = v77;
    this[19].LowPart = v79;
    if ( v24 )
    {
      this[17].QuadPart = 0LL;
    }
    else
    {
      this[17].QuadPart = v77.QuadPart / v79;
    }
  }
  v80 = *v18;
  if ( v18->QuadPart )
  {
    v81 = this[20];
    if ( v81.QuadPart <= (unsigned __int64)v80.QuadPart )
    {
      v81 = *v18;
    }
    this[20] = v81;
    v82 = this[21];
    if ( v82.QuadPart >= (unsigned __int64)v80.QuadPart )
    {
      v82 = v80;
    }
    this[21] = v82;
    v83.QuadPart = v80.QuadPart + this[23].QuadPart;
    v84 = this[24].LowPart;
    v24 = v84 == -1;
    v85 = v84 + 1;
    this[23] = v83;
    this[24].LowPart = v85;
    if ( v24 )
    {
      this[22].QuadPart = 0LL;
    }
    else
    {
      this[22].QuadPart = v83.QuadPart / v85;
    }
  }
  v86 = *v17;
  if ( v17->QuadPart )
  {
    v87 = this[25];
    if ( v87.QuadPart <= (unsigned __int64)v86.QuadPart )
    {
      v87 = *v17;
    }
    this[25] = v87;
    v88 = this[26];
    if ( v88.QuadPart >= (unsigned __int64)v86.QuadPart )
    {
      v88 = v86;
    }
    this[26] = v88;
    v89.QuadPart = v86.QuadPart + this[28].QuadPart;
    v90 = this[29].LowPart;
    v24 = v90 == -1;
    v91 = v90 + 1;
    this[28] = v89;
    this[29].LowPart = v91;
    if ( !v24 )
    {
      this[27].QuadPart = v89.QuadPart / v91;
      goto LABEL_33;
    }
    goto LABEL_115;
  }
LABEL_33:
  MousePerfSummary::LogMouseLatencyEvents((MousePerfSummary *)this, v3);
  if ( LOBYTE(this[66].LowPart) == 1 )
  {
    this[67] = *v9;
    this[68] = *v19;
    this[69] = *v17;
    this[74] = *v32;
    this[75] = *v6;
    this[76] = *v18;
    LOBYTE(this[66].LowPart) = 0;
  }
  if ( this[61].LowPart - 2 > 1 )
  {
    MousePerfSummary::SendMousePerfSummaryTelemetry((MousePerfSummary *)this);
    MousePerfSummary::SendMouseLatencyTelemetryRandomPick(this);
  }
}
