/*
 * XREFs of InitPepPerfStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQueryFeedbackCounters
 *     PepNotifyQueryPerfCapabilities
 *     ProcLibTracePepPerfCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall InitPepPerfStates(__int64 a1)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  _DWORD *v4; // r15
  _DWORD *v5; // r13
  USHORT v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // edi
  PIO_WORKITEM WorkItem; // rax
  char *Pool2; // rax
  int FeedbackCounters; // eax
  USHORT v12; // r9
  UCHAR v13; // dl
  unsigned int v14; // ecx
  int v15; // r11d
  unsigned int v16; // edx
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  USHORT v20; // r9
  USHORT v21; // r9
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  int v32; // r13d
  char v34; // r10
  char v35; // r11
  char v36; // bl
  char v37; // di
  __int64 i; // r8
  unsigned int v39; // eax
  unsigned int v40; // r9d
  unsigned int v41; // eax
  unsigned int v42; // edx
  USHORT v43; // r9
  unsigned int v44; // r8d
  _DWORD *v45; // rax
  char v46[8]; // [rsp+28h] [rbp-30h]
  char v47[8]; // [rsp+30h] [rbp-28h]
  _DWORD v48[2]; // [rsp+40h] [rbp-18h] BYREF
  PVOID v49; // [rsp+48h] [rbp-10h]
  _DWORD *v50; // [rsp+A0h] [rbp+48h] BYREF
  int v51; // [rsp+A8h] [rbp+50h] BYREF
  int v52; // [rsp+B0h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v51 = 0;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v52 = 0;
  v3(WdfDriverGlobals, v2, 0LL);
  v4 = 0LL;
  v5 = 0LL;
  if ( !*(_BYTE *)(a1 + 1137) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v7 = -1073741823;
      goto LABEL_71;
    }
    v6 = 10;
LABEL_4:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v6,
      (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids);
    goto LABEL_5;
  }
  v8 = *(_DWORD *)(a1 + 1128);
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v6 = 11;
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  *(_QWORD *)(a1 + 1176) = WorkItem;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0xCu,
        (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids);
    }
    goto LABEL_12;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v8 + 56, (ULONG)1919119952);
  v4 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_12;
  }
  FeedbackCounters = PepNotifyQueryFeedbackCounters(a1, v8, Pool2 + 56);
  v7 = FeedbackCounters;
  if ( FeedbackCounters < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_71;
    }
    v12 = 13;
    goto LABEL_17;
  }
  v14 = 0;
  v15 = -1;
  v16 = -1;
  while ( v14 < v8 )
  {
    if ( !v4[2 * v14 + 15] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = 14;
        goto LABEL_45;
      }
      goto LABEL_47;
    }
    v17 = v4[2 * v14 + 14];
    v18 = (v17 >> 1) & 3;
    if ( v18 > 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v21 = 15;
      goto LABEL_41;
    }
    v19 = v4[2 * v14 + 14] & 0x78;
    if ( v19 > 8 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v21 = 16;
LABEL_41:
      *(_DWORD *)v47 = v18;
      *(_DWORD *)v46 = v14;
LABEL_42:
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v21,
        (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids,
        *(_QWORD *)v46,
        *(_QWORD *)v47);
      goto LABEL_47;
    }
    if ( (v17 & 0x81) == 0x80 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = 17;
        goto LABEL_45;
      }
LABEL_47:
      v7 = -1073741811;
      goto LABEL_71;
    }
    if ( v17 >= 0x100 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = 18;
LABEL_45:
        *(_DWORD *)v46 = v14;
LABEL_46:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          v20,
          (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids,
          *(_QWORD *)v46);
      }
      goto LABEL_47;
    }
    if ( (v17 & 0x78) != 0 )
    {
      if ( v19 == 8 && v15 == -1 )
      {
        v15 = v14;
      }
    }
    else if ( v16 == -1 )
    {
      v16 = v14;
    }
    ++v14;
  }
  if ( v16 == -1 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x13u,
        (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids);
    }
    goto LABEL_71;
  }
  v22 = v4[2 * v16 + 15];
  v4[12] = v16;
  v4[5] = v22;
  v4[13] = v15;
  FeedbackCounters = PepNotifyQueryPerfCapabilities(a1, v4 + 1, v4 + 2, v4 + 3, v4 + 4, &v51, &v52);
  v7 = FeedbackCounters;
  if ( FeedbackCounters >= 0 )
  {
    v23 = *(_QWORD *)(a1 + 1120);
    LOBYTE(v50) = 0;
    if ( (int)PoFxProcessorNotification(v23, 44LL, (__int64)&v50) >= 0 )
    {
      *((_BYTE *)v4 + 36) = (_BYTE)v50;
    }
    v24 = *(_QWORD *)(a1 + 1120);
    LOBYTE(v50) = 0;
    if ( (int)PoFxProcessorNotification(v24, 47LL, (__int64)&v50) >= 0 )
    {
      *(_BYTE *)v4 = (_BYTE)v50;
    }
    v25 = v4[2];
    if ( v4[1] < v25 || (v26 = v4[3], v25 < v26) || (v27 = v4[4], v26 < v27) || !v27 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v43 = 21;
      goto LABEL_102;
    }
    v28 = *(unsigned __int8 *)(a1 + 1136);
    if ( !(_BYTE)v28 )
    {
LABEL_113:
      v44 = v4[2];
      v4[6] = 100 * v4[1] / v44;
      v4[7] = 100 * v4[3] / v44;
      v4[8] = 100 * v4[4] / v44;
      v45 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, (ULONG)1919119952);
      if ( v45 )
      {
        v45[2] = 0;
        v5 = 0LL;
        *v45 = 1;
        v7 = 0;
        v45[1] = 5;
        v45[3] = v51;
        v45[5] = v52;
        v45[4] = 1;
        *(_QWORD *)(a1 + 1200) = v45;
        *(_QWORD *)(a1 + 1184) = v4;
        v4 = 0LL;
        ProcLibTracePepPerfCapabilities(a1, 0);
      }
      else
      {
        v7 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 30;
          *(_DWORD *)v46 = -1073741670;
          v13 = 2;
          goto LABEL_18;
        }
      }
      goto LABEL_71;
    }
    v50 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v28, (ULONG)1919119952);
    v5 = v50;
    if ( v50 )
    {
      v29 = *(unsigned __int8 *)(a1 + 1136);
      v30 = *(_QWORD *)(a1 + 1120);
      v48[1] = 0;
      v48[0] = v29;
      v49 = v50;
      v31 = PoFxProcessorNotification(v30, 41LL, (__int64)v48);
      v32 = v31;
      v7 = v31;
      if ( v31 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v46 = v31;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)2,
          0x22u,
          (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids,
          *(_QWORD *)v46);
LABEL_68:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v46 = v32;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0x16u,
            (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids,
            *(_QWORD *)v46);
        }
        v5 = v50;
        goto LABEL_71;
      }
      if ( v31 < 0 )
      {
        goto LABEL_68;
      }
      v5 = v50;
      v34 = 0;
      v35 = 0;
      v36 = 0;
      v37 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v39 = *(unsigned __int8 *)(a1 + 1136);
        if ( (unsigned int)i >= v39 )
        {
          break;
        }
        v40 = v5[6 * i];
        v5[6 * i + 2] = 100 * v40 / v4[2];
        v41 = v4[4];
        LODWORD(v50) = v41;
        if ( v40 < v41 || (v42 = v4[1], v40 > v42) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_47;
          }
          v20 = 23;
          goto LABEL_98;
        }
        if ( (_DWORD)i )
        {
          if ( v40 >= v5[6 * (unsigned int)(i - 1)] )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v21 = 24;
            *(_DWORD *)v47 = i - 1;
            *(_DWORD *)v46 = i;
            goto LABEL_42;
          }
          v41 = (unsigned int)v50;
        }
        if ( v40 == v42 )
        {
          v34 = 1;
        }
        if ( v40 == v41 )
        {
          v35 = 1;
        }
        if ( v40 == v4[3] )
        {
          v36 = 1;
        }
        if ( v40 == v4[2] )
        {
          v37 = 1;
          if ( v5[6 * i + 1] != v4[5] )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v20 = 25;
LABEL_98:
            *(_DWORD *)v46 = i;
            goto LABEL_46;
          }
        }
      }
      if ( v34 )
      {
        if ( v35 )
        {
          if ( v36 )
          {
            if ( v37 )
            {
              *((_BYTE *)v4 + 37) = v39;
              *((_QWORD *)v4 + 5) = v5;
              goto LABEL_113;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v43 = 29;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v43 = 28;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_47;
          }
          v43 = 27;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v43 = 26;
      }
LABEL_102:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v43,
        (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids);
      goto LABEL_47;
    }
LABEL_12:
    v7 = -1073741670;
    goto LABEL_71;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 20;
LABEL_17:
    *(_DWORD *)v46 = FeedbackCounters;
    v13 = 3;
LABEL_18:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      (ULONG)3,
      v12,
      (LPGUID)&WPP_a3d5211b01a83c7b779e65f1f4845e36_Traceguids,
      *(_QWORD *)v46);
  }
LABEL_71:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  return v7;
}
