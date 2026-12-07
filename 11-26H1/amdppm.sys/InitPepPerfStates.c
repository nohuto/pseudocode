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
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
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
  unsigned int v14; // edx
  int v15; // r11d
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned int v18; // r9d
  USHORT v19; // r9
  USHORT v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  int v29; // r13d
  char v31; // r10
  char v32; // r11
  char v33; // bl
  char v34; // di
  __int64 i; // r8
  unsigned int v36; // eax
  unsigned int v37; // r9d
  unsigned int v38; // eax
  unsigned int v39; // edx
  USHORT v40; // r9
  unsigned int v41; // r8d
  char *v42; // rax
  char v43[8]; // [rsp+28h] [rbp-30h]
  char v44[8]; // [rsp+30h] [rbp-28h]
  _DWORD v45[2]; // [rsp+40h] [rbp-18h] BYREF
  PVOID v46; // [rsp+48h] [rbp-10h]
  _DWORD *v47; // [rsp+A0h] [rbp+48h] BYREF
  int v48; // [rsp+A8h] [rbp+50h] BYREF
  int v49; // [rsp+B0h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v48 = 0;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v49 = 0;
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
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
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
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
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
        v19 = 14;
        goto LABEL_45;
      }
      goto LABEL_47;
    }
    v17 = v4[2 * v14 + 14];
    if ( (v17 & 6) > 2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v20 = 15;
      goto LABEL_41;
    }
    v18 = v4[2 * v14 + 14] & 0x78;
    if ( v18 > 8 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v20 = 16;
LABEL_41:
      *(_DWORD *)v44 = (v17 >> 1) & 3;
      *(_DWORD *)v43 = v14;
LABEL_42:
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v20,
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
        *(_QWORD *)v43,
        *(_QWORD *)v44);
      goto LABEL_47;
    }
    if ( (v17 & 0x81) == 0x80 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 17;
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
        v19 = 18;
LABEL_45:
        *(_DWORD *)v43 = v14;
LABEL_46:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          v19,
          (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
          *(_QWORD *)v43);
      }
      goto LABEL_47;
    }
    if ( (v17 & 0x78) != 0 )
    {
      if ( v18 == 8 && v15 == -1 )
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
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
    }
    goto LABEL_71;
  }
  v4[5] = v4[2 * v16 + 15];
  v4[12] = v16;
  v4[13] = v15;
  FeedbackCounters = PepNotifyQueryPerfCapabilities(a1, v4 + 1, v4 + 2, v4 + 3, v4 + 4, &v48, &v49);
  v7 = FeedbackCounters;
  if ( FeedbackCounters >= 0 )
  {
    v21 = *(_QWORD *)(a1 + 1120);
    LOBYTE(v47) = 0;
    if ( (int)PoFxProcessorNotification(v21, 44LL, (__int64)&v47) >= 0 )
    {
      *((_BYTE *)v4 + 36) = (_BYTE)v47;
    }
    v22 = *(_QWORD *)(a1 + 1120);
    LOBYTE(v47) = 0;
    if ( (int)PoFxProcessorNotification(v22, 47LL, (__int64)&v47) >= 0 )
    {
      *(_BYTE *)v4 = (_BYTE)v47;
    }
    v23 = v4[2];
    if ( v4[1] < v23 || (v24 = v4[3], v23 < v24) || (v25 = v4[4], v24 < v25) || !v25 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v40 = 21;
      goto LABEL_102;
    }
    v26 = *(unsigned __int8 *)(a1 + 1136);
    if ( !(_BYTE)v26 )
    {
LABEL_113:
      v41 = v4[2];
      v4[6] = 100 * v4[1] / v41;
      v4[7] = 100 * v4[3] / v41;
      v4[8] = 100 * v4[4] / v41;
      v42 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, (ULONG)1919119952);
      if ( v42 )
      {
        *(_DWORD *)v42 = 1;
        *(_QWORD *)(v42 + 4) = 5LL;
        *((_DWORD *)v42 + 3) = v48;
        *((_DWORD *)v42 + 5) = v49;
        *((_DWORD *)v42 + 4) = 1;
        *(_QWORD *)(a1 + 1200) = v42;
        *(_QWORD *)(a1 + 1184) = v4;
        v5 = 0LL;
        v4 = 0LL;
        v7 = 0;
        ProcLibTracePepPerfCapabilities(a1, 0);
      }
      else
      {
        v7 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 30;
          *(_DWORD *)v43 = -1073741670;
          v13 = 2;
          goto LABEL_18;
        }
      }
      goto LABEL_71;
    }
    v47 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v26, (ULONG)1919119952);
    v5 = v47;
    if ( v47 )
    {
      v27 = *(_QWORD *)(a1 + 1120);
      v45[0] = *(unsigned __int8 *)(a1 + 1136);
      v45[1] = 0;
      v46 = v47;
      v28 = PoFxProcessorNotification(v27, 41LL, (__int64)v45);
      v29 = v28;
      v7 = v28;
      if ( v28 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v43 = v28;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)2,
          0x22u,
          (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
          *(_QWORD *)v43);
LABEL_68:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v43 = v29;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0x16u,
            (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
            *(_QWORD *)v43);
        }
        v5 = v47;
        goto LABEL_71;
      }
      if ( v28 < 0 )
      {
        goto LABEL_68;
      }
      v5 = v47;
      v31 = 0;
      v32 = 0;
      v33 = 0;
      v34 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v36 = *(unsigned __int8 *)(a1 + 1136);
        if ( (unsigned int)i >= v36 )
        {
          break;
        }
        v37 = v5[6 * i];
        v5[6 * i + 2] = 100 * v37 / v4[2];
        v38 = v4[4];
        LODWORD(v47) = v38;
        if ( v37 < v38 || (v39 = v4[1], v37 > v39) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_47;
          }
          v19 = 23;
          goto LABEL_98;
        }
        if ( (_DWORD)i )
        {
          if ( v37 >= v5[6 * (unsigned int)(i - 1)] )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v20 = 24;
            *(_DWORD *)v44 = i - 1;
            *(_DWORD *)v43 = i;
            goto LABEL_42;
          }
          v38 = (unsigned int)v47;
        }
        if ( v37 == v39 )
        {
          v31 = 1;
        }
        if ( v37 == v38 )
        {
          v32 = 1;
        }
        if ( v37 == v4[3] )
        {
          v33 = 1;
        }
        if ( v37 == v4[2] )
        {
          v34 = 1;
          if ( v5[6 * i + 1] != v4[5] )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v19 = 25;
LABEL_98:
            *(_DWORD *)v43 = i;
            goto LABEL_46;
          }
        }
      }
      if ( v31 )
      {
        if ( v32 )
        {
          if ( v33 )
          {
            if ( v34 )
            {
              *((_BYTE *)v4 + 37) = v36;
              *((_QWORD *)v4 + 5) = v5;
              goto LABEL_113;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v40 = 29;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_47;
            }
            v40 = 28;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_47;
          }
          v40 = 27;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_47;
        }
        v40 = 26;
      }
LABEL_102:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v40,
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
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
    *(_DWORD *)v43 = FeedbackCounters;
    v13 = 3;
LABEL_18:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      (ULONG)3,
      v12,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
      *(_QWORD *)v43);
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
