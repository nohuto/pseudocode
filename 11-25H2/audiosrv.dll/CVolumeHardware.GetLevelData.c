/*
 * XREFs of ?GetLevelData@CVolumeHardware@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVolumeUnit@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 *     ?SetCount@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAA_N_KH@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     ?TaperFromScalar@CVolumeUnit@@IEAANNN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     pow
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVolumeHardware::GetLevelData(CVolumeHardware *this)
{
  CVolumeHardware *v1; // rsi
  int v2; // edi
  _QWORD *v3; // r14
  unsigned int *v4; // r15
  _QWORD *v5; // r12
  __int64 *v6; // rdx
  float v7; // xmm8_4
  float v8; // xmm9_4
  unsigned int v9; // ebx
  __int64 v10; // xmm10_8
  __int64 v11; // rdx
  float v12; // xmm7_4
  float v13; // xmm6_4
  unsigned int v14; // r14d
  double v15; // xmm9_8
  double v16; // xmm6_8
  double *v17; // rbx
  int *v19; // rbx
  __int64 v20; // [rsp+0h] [rbp-128h] BYREF
  float v21; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-F4h]
  float v23; // [rsp+38h] [rbp-F0h]
  float v24; // [rsp+3Ch] [rbp-ECh]
  char *v25; // [rsp+40h] [rbp-E8h]
  char *v26; // [rsp+48h] [rbp-E0h]
  char *v27; // [rsp+50h] [rbp-D8h]
  ATL::CAtlException *v28; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v29[4]; // [rsp+60h] [rbp-C8h] BYREF
  float v30; // [rsp+64h] [rbp-C4h]
  float v31; // [rsp+68h] [rbp-C0h]
  float v32; // [rsp+74h] [rbp-B4h]
  int v34; // [rsp+138h] [rbp+10h] BYREF
  float v35; // [rsp+140h] [rbp+18h] BYREF
  float v36; // [rsp+148h] [rbp+20h] BYREF

  v1 = this;
  v2 = -2147467259;
  v3 = (_QWORD *)((char *)this + 256);
  v26 = (char *)this + 256;
  if ( !*((_QWORD *)this + 32)
    || (v4 = (unsigned int *)((char *)this + 116),
        v27 = (char *)this + 116,
        *((_DWORD *)this + 29) = *((_DWORD *)this + 71),
        v5 = (_QWORD *)((char *)this + 80),
        v25 = (char *)this + 80,
        ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetCount((__int64)this + 80, 0LL),
        !*v3) )
  {
    v2 = -2147418113;
LABEL_16:
    AudSrvTraceLoggingErrorHelper("CVolumeHardware::GetLevelData", 1270, v2);
    return (unsigned int)v2;
  }
  v7 = FLOAT_1000_0;
  v8 = FLOAT_N1000_0;
  v9 = 0;
  v10 = *(_QWORD *)&DOUBLE_1_75;
  while ( 1 )
  {
    v22 = v9;
    if ( v9 >= *v4 )
    {
      break;
    }
    v21 = 0.0;
    CVolumeUnit::CVolumeUnit((CVolumeUnit *)v29, (__int64)v6);
    v36 = 0.0;
    v35 = 0.0;
    v34 = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float *, float *, int *))(*(_QWORD *)*v3 + 32LL))(
           *v3,
           0LL,
           &v36,
           &v35,
           &v34);
    if ( v2 < 0 )
    {
      goto LABEL_16;
    }
    v12 = v35;
    v13 = v36;
    CVolumeUnit::SetDBRange((__int64)v29, v11, v36, v35, v34, v10);
    v7 = fminf(v13, v7);
    v23 = v7;
    v8 = fmaxf(v12, v8);
    v24 = v8;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float *))(**((_QWORD **)v1 + 32) + 40LL))(
           *((_QWORD *)v1 + 32),
           v9,
           &v21);
    if ( v2 < 0 )
    {
      goto LABEL_16;
    }
    v30 = fmaxf(v31, fminf(v32, v21));
    v2 = 0;
    try
    {
      ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetAtGrow(v5, v9, (__int64)v29);
    }
    catch ( ATL::CAtlException *v28 )
    {
      v6 = &v20;
      v19 = (int *)v28;
      if ( *(_DWORD *)v28 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v34 = *v19;
      v2 = v34;
      if ( v34 < 0 )
      {
        goto LABEL_16;
      }
      v1 = this;
      v7 = v23;
      v8 = v24;
      v9 = v22;
      v10 = *(_QWORD *)&DOUBLE_1_75;
      v5 = v25;
      v3 = v26;
      v4 = (unsigned int *)v27;
    }
    ++v9;
  }
  v14 = 0;
  if ( *v4 )
  {
    v15 = pow(10.0, v8 / 20.0);
    v16 = pow(10.0, v7 / 20.0);
    do
    {
      v17 = (double *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)v1 + 10, v14);
      v17[3] = CVolumeUnit::TaperFromScalar((CVolumeUnit *)v17, v16, v15);
      v17[4] = CVolumeUnit::TaperFromScalar((CVolumeUnit *)v17, v15, v15);
      ++v14;
    }
    while ( v14 < *((_DWORD *)v1 + 29) );
  }
  CVolumeControlBase::RecalcMasterFromChannelLevels(v1);
  if ( v2 < 0 )
  {
    goto LABEL_16;
  }
  return (unsigned int)v2;
}
