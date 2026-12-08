/*
 * XREFs of ?ParseDescriptorModes@MonitorModes@DxgMonitor@@AEAAJAEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ConvertFrequencyRange@@YAJPEBU_FrequencyRangeDescriptor@@PEAU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     ?ConvertMonitorCapablitiesOrigin@@YAJW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@PEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 *     ?ConvertMonitorModeTimingType@@YAJW4__WMI_MONITOR_TIMING_TYPE@@PEAW4_D3DKMDT_MONITOR_TIMING_TYPE@@@Z
 *     ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorModes::ParseDescriptorModes(
        DxgMonitor::MonitorModes *this,
        const struct DxgMonitor::IMonitorDescriptor *a2)
{
  _QWORD *v4; // r13
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ecx
  void **v14; // rcx
  __int128 v15; // xmm6
  unsigned int v16; // eax
  char *v17; // rax
  _DWORD *v18; // rdi
  int v19; // ecx
  struct _D3DKMDT_VIDEO_SIGNAL_INFO *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  _DWORD *v29; // rcx
  _QWORD *v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  _WORD *v36; // rax
  int v37; // eax
  unsigned int i; // r15d
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v39; // rdi
  int v40; // eax
  int v41; // r13d
  DxgMonitor::MonitorModes *v42; // rdi
  DxgMonitor::MonitorModes **v43; // rcx
  int v44; // [rsp+30h] [rbp-40h] BYREF
  int v45; // [rsp+34h] [rbp-3Ch]
  __int64 v46; // [rsp+38h] [rbp-38h]
  char *v47; // [rsp+40h] [rbp-30h] BYREF
  void *v48; // [rsp+48h] [rbp-28h] BYREF
  __int128 v49; // [rsp+50h] [rbp-20h]
  unsigned __int16 v50; // [rsp+B0h] [rbp+40h] BYREF
  int v51; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v52; // [rsp+C0h] [rbp+50h]
  int v53; // [rsp+C8h] [rbp+58h]

  LOBYTE(v53) = 0;
  WdLogSingleEntry2(7LL, (__int64)this, (__int64)a2);
  v4 = (_QWORD *)((char *)this + 128);
  WdLogGlobalForLineNumber = 249;
  if ( (_QWORD *)*v4 != v4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 256;
  }
  v5 = *(_QWORD *)a2;
  v51 = 0;
  v6 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, int *, _QWORD, _QWORD))(v5 + 192))(
         a2,
         &v51,
         0LL,
         0LL);
  v7 = v6;
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 268;
    return v7;
  }
  if ( !v51 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 281;
LABEL_37:
    v32 = *(_QWORD *)a2;
    v50 = 0;
    v33 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, unsigned __int16 *, _QWORD))(v32 + 200))(
            a2,
            &v50,
            0LL);
    v7 = v33;
    if ( v33 == -1073741275 )
    {
      WdLogNewEntry5_WdTrace(v35, v34);
      WdLogGlobalForLineNumber = 438;
      goto LABEL_62;
    }
    if ( (int)(v33 + 0x80000000) >= 0 && v33 != -1073741789 )
    {
      WdLogSingleEntry1(2LL, v33);
      WdLogGlobalForLineNumber = 445;
      return v7;
    }
    if ( !v50 )
    {
LABEL_62:
      if ( !(_BYTE)v53 && !*((_DWORD *)this + 42) )
      {
        *((_DWORD *)this + 28) = 2;
      }
      return 0LL;
    }
    v36 = operator new[](52 * (v50 - 1LL) + 56, 0x4D677844u, POOL_FLAG_PAGED);
    v48 = v36;
    v9 = v36;
    if ( v36 )
    {
      *v36 = v50;
      v37 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, _WORD *, _WORD *))(*(_QWORD *)a2 + 200LL))(
              a2,
              v36,
              v36 + 2);
      v10 = v37;
      if ( v37 >= 0 )
      {
        for ( i = 0; i < v50; ++i )
        {
          v39 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)operator new(0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
          if ( !v39 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 494;
            goto LABEL_58;
          }
          v40 = ConvertFrequencyRange((const struct _FrequencyRangeDescriptor *)&v9[26 * i + 2], v39);
          v41 = v40;
          if ( v40 >= 0 )
          {
            v42 = (DxgMonitor::MonitorModes *)&v39[1];
            v43 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 23);
            if ( *v43 != (DxgMonitor::MonitorModes *)((char *)this + 176) )
            {
              goto LABEL_56;
            }
            *(_QWORD *)v42 = (char *)this + 176;
            *((_QWORD *)v42 + 1) = v43;
            *v43 = v42;
            *((_QWORD *)this + 23) = v42;
            ++*((_DWORD *)this + 42);
          }
          else
          {
            WdLogSingleEntry1(3LL, v40);
            WdLogGlobalForLineNumber = 504;
            MonitorLogBadEDID(v41);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v39);
          }
        }
        wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v48);
        goto LABEL_62;
      }
      WdLogSingleEntry1(2LL, v37);
      WdLogGlobalForLineNumber = 476;
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 464;
      v10 = -1073741801;
    }
    v14 = &v48;
LABEL_14:
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v14);
    return v10;
  }
  v47 = (char *)operator new[](56LL * (unsigned int)(v51 - 1) + 60, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = (unsigned __int16 *)v47;
  if ( !v47 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 297;
    v10 = -1073741801;
LABEL_13:
    v14 = (void **)&v47;
    goto LABEL_14;
  }
  v11 = *(_QWORD *)a2;
  v44 = 0;
  v12 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, int *, int *, char *))(v11 + 192))(
          a2,
          &v51,
          &v44,
          v47 + 4);
  v13 = 0;
  v10 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 307;
    goto LABEL_13;
  }
  *v9 = v51;
  v9[1] = v44;
  *(_QWORD *)&v49 = 0x800000008LL;
  *((_QWORD *)&v49 + 1) = 8LL;
  v15 = v49;
  while ( 1 )
  {
    v16 = *v9;
    v52 = v13;
    if ( v13 >= v16 )
    {
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v47);
      goto LABEL_37;
    }
    v17 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v18 = v17;
    if ( !v17 )
    {
      break;
    }
    v19 = *((_DWORD *)this + 31);
    v20 = (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v17 + 8);
    *((_DWORD *)this + 31) = v19 + 1;
    v21 = 28LL * v52;
    *v18 = v19;
    v46 = v21 * 2;
    v22 = ConvertVideoSignalInfo((const struct _VideoModeDescriptor *)&v9[v21 + 2], v20);
    v45 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(3LL, v22);
      WdLogGlobalForLineNumber = 361;
LABEL_20:
      MonitorLogBadEDID(v45);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v18);
      goto LABEL_34;
    }
    v23 = v46;
    v18[16] = 2;
    *(_OWORD *)(v18 + 17) = v15;
    v24 = ConvertMonitorCapablitiesOrigin(
            *((unsigned __int8 *)v9 + v23 + 57),
            (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)(v18 + 21));
    v45 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(3LL, v24);
      WdLogGlobalForLineNumber = 375;
      goto LABEL_20;
    }
    v25 = ConvertMonitorModeTimingType(*((unsigned __int8 *)v9 + v46 + 58), v18 + 28);
    v45 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(3LL, v25);
      WdLogGlobalForLineNumber = 384;
      goto LABEL_20;
    }
    v26 = (unsigned __int8)v53;
    v27 = v9[1];
    if ( (unsigned int)(v18[28] - 1) <= 2 )
    {
      v26 = 1;
    }
    v53 = v26;
    if ( v27 == v52 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 402;
      }
      *((_QWORD *)this + 18) = v18;
      v28 = 1;
    }
    else
    {
      v28 = 2;
    }
    v29 = v18;
    v30 = v18 + 24;
    v29[22] = v28;
    ++*((_DWORD *)this + 30);
    v31 = (_QWORD *)*((_QWORD *)this + 17);
    if ( (_QWORD *)*v31 != v4 )
    {
LABEL_56:
      __fastfail(3u);
    }
    *v30 = v4;
    v30[1] = v31;
    *v31 = v30;
    *((_QWORD *)this + 17) = v30;
LABEL_34:
    v13 = v52 + 1;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 349;
LABEL_58:
  if ( v9 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  }
  return 3221225495LL;
}
