/*
 * XREFs of USBCntrlGetSetDbLevel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     log10
 *     pow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall USBCntrlGetSetDbLevel(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int *a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  int *v7; // r11
  char v9; // si
  __int64 v11; // r10
  __int64 v12; // rbp
  __int64 v13; // r14
  char v14; // si
  char v15; // dl
  int v16; // r9d
  int v17; // r12d
  int v18; // r14d
  int v19; // ebx
  int v20; // edi
  double v21; // xmm0_8
  float v22; // xmm2_4
  int v23; // ebx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int16 v28; // ax
  int v29; // edx
  int *v30; // rbx
  int v31; // edx
  int v32; // eax
  float v33; // xmm1_4
  __int64 v34; // [rsp+20h] [rbp-98h]
  __int64 v35; // [rsp+20h] [rbp-98h]
  int v36; // [rsp+28h] [rbp-90h]
  void *v37; // [rsp+60h] [rbp-58h]
  __int64 v38; // [rsp+68h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp+8h]
  __int64 v41; // [rsp+C8h] [rbp+10h]
  unsigned int v42; // [rsp+D0h] [rbp+18h] BYREF
  int *v43; // [rsp+D8h] [rbp+20h]

  v43 = a4;
  v7 = a4;
  if ( a3 < 4 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v34,
        0xAu,
        0xAu,
        &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
    }
    return 3221225990LL;
  }
  v11 = *(_QWORD *)(a2 + 128);
  v12 = 32LL * a5;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v38 = v13;
  v41 = v11;
  v42 = 0;
  v14 = 1;
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v34,
      0xAu,
      0xBu,
      &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
    v11 = v41;
    v7 = v43;
  }
  v16 = *(_DWORD *)(a2 + 76);
  if ( v16 != 8 )
  {
    v17 = 0x4000;
    v37 = USBHwGetSetByte;
    goto LABEL_26;
  }
  v37 = USBHwGetSetShort;
  v17 = 256;
  if ( !*(_BYTE *)(v13 + 6) )
  {
    v16 = 8;
LABEL_26:
    v18 = a6;
    v23 = a6 & 0x80;
    if ( (a6 & 0x80) == 0 )
    {
LABEL_27:
      v24 = *v7;
      if ( *v7 <= *(_DWORD *)(v11 + v12 + 28) )
      {
        if ( v24 < *(_DWORD *)(v11 + v12 + 24) )
        {
          v25 = 0xFF800000 / v17;
          goto LABEL_30;
        }
      }
      else
      {
        v24 = *(_DWORD *)(v11 + v12 + 28);
      }
      v25 = v24 / v17;
LABEL_30:
      v42 = v25;
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  v18 = a6;
  if ( (a6 & 0x80u) == 0 )
  {
    v19 = *(_DWORD *)(v11 + v12 + 28);
    v20 = *(_DWORD *)(v11 + v12 + 24);
    v21 = pow(10.0, (float)((float)((float)*v7 * 0.000015258789) - (float)((float)v19 * 0.000015258789)) / 20.0);
    v7 = v43;
    v11 = v41;
    v22 = v21;
    *(float *)&v21 = (float)(v19 - v20);
    v23 = v18 & 0x80;
    *v43 = (int)(float)((float)(v22 * *(float *)&v21) + (float)v20);
    v16 = *(_DWORD *)(a2 + 76);
    goto LABEL_27;
  }
  v16 = 8;
  v23 = a6 & 0x80;
LABEL_31:
  LOBYTE(v36) = v18;
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, unsigned int *, int))v37)(
          a1,
          *(unsigned int *)(a2 + 80),
          *(unsigned int *)(v11 + v12 + 8),
          (unsigned int)(v16 - 6),
          &v42,
          v36);
  v26 = v40;
  if ( v40 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v14 = 0;
    }
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v35,
        0xAu,
        0xCu,
        &WPP_d475b6656d9230b4bc7c98532c03ecf6_Traceguids);
      return (unsigned int)v40;
    }
  }
  else
  {
    if ( v23 )
    {
      if ( v18 == 131 && (v27 = *(_QWORD *)(v38 + 32), *(_WORD *)(v27 + 8) == 3468) && *(_WORD *)(v27 + 10) == 1 )
      {
        v28 = 0;
        v42 = 0;
      }
      else
      {
        v28 = v42;
      }
      v29 = v28;
      if ( v17 != 256 )
      {
        v29 = (char)v28;
      }
      v30 = v43;
      v31 = v17 * v29;
      *v43 = v31;
      if ( *(_DWORD *)(a2 + 76) == 8 )
      {
        if ( *(_BYTE *)(v38 + 6) )
        {
          v32 = *(_DWORD *)(a2 + 96);
          if ( _bittest(&v32, a5) )
          {
            v33 = log10((float)((float)(v31 - *(_DWORD *)(v41 + v12 + 24))
                              / (float)(*(_DWORD *)(v41 + v12 + 28) - *(_DWORD *)(v41 + v12 + 24))));
            *v30 = (int)(float)((float)(v33 * 20.0) * 65536.0);
          }
        }
      }
      v26 = v40;
    }
    *a7 = 4;
  }
  return v26;
}
