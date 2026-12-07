/*
 * XREFs of ?MonitorGetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN@@PEAUDISPLAY_COLORIMETRY_INTERNAL@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT@@@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetSupportedHDRFlavors@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetAdvancedColorParams(
        struct HDXGMONITOR__ *a1,
        struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *a2,
        struct DISPLAY_COLORIMETRY_INTERNAL *a3,
        struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *a4)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  bool v12; // zf
  int v13; // eax
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v24[48]; // [rsp+28h] [rbp-30h] BYREF
  int v25; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v23, (__int64)a1);
  v9 = v23;
  if ( v23 )
  {
    v10 = *(_QWORD *)(v23 + 224);
    if ( *((_BYTE *)a2 + 1) )
    {
      v18 = *(_QWORD *)(v10 + 416);
      *(_WORD *)a4 = 0;
      *(_QWORD *)a3 = v18;
      *((_QWORD *)a3 + 1) = *(_QWORD *)(v10 + 424);
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v10 + 432);
      v19 = *(_QWORD *)(v10 + 440);
      *((_DWORD *)a3 + 6) = v19;
      *(_WORD *)((char *)a4 + 5) = 0;
      *((_DWORD *)a3 + 7) = HIDWORD(v19);
      *((_DWORD *)a3 + 8) = *(_DWORD *)(v10 + 448);
      LODWORD(v19) = *(_DWORD *)(v10 + 452);
      *((_DWORD *)a3 + 9) = v19;
      *((_DWORD *)a3 + 10) = v19;
    }
    else
    {
      *(_QWORD *)a3 = *(_QWORD *)(v10 + 240);
      *((_QWORD *)a3 + 1) = *(_QWORD *)(v10 + 248);
      *((_QWORD *)a3 + 2) = *(_QWORD *)(v10 + 256);
      v11 = *(_QWORD *)(v10 + 264);
      *((_DWORD *)a3 + 6) = v11;
      v12 = *(_BYTE *)a2 == 0;
      *((_DWORD *)a3 + 7) = HIDWORD(v11);
      if ( v12 )
      {
        v13 = *(_DWORD *)(v10 + 372);
        v14 = *(_DWORD *)(v10 + 368);
        v15 = *(_DWORD *)(v10 + 364);
      }
      else
      {
        v13 = *(_DWORD *)(v10 + 388);
        v14 = *(_DWORD *)(v10 + 384);
        v15 = *(_DWORD *)(v10 + 380);
      }
      *((_DWORD *)a3 + 8) = v15;
      *((_DWORD *)a3 + 9) = v14;
      *((_DWORD *)a3 + 10) = v13;
      v16 = *(_QWORD *)(v10 + 112);
      v17 = *(_DWORD *)(v10 + 392) - 1;
      *(_BYTE *)a4 = 0;
      *((_BYTE *)a4 + 1) = v17 <= 2;
      *((_BYTE *)a4 + 4) = *(_BYTE *)(v10 + 120);
      *((_BYTE *)a4 + 2) = BYTE6(v16) != 0;
      LOBYTE(v16) = *(_BYTE *)(v10 + 413);
      *((_BYTE *)a4 + 3) = HIBYTE(v16) != 0;
      *((_BYTE *)a4 + 5) = (_BYTE)v16 != 0;
      if ( (_BYTE)v16 )
      {
        v25 = 0;
        MonitorGetSupportedHDRFlavors(a1, (enum _DISPLAYCONFIG_HDR_FLAVOR *)&v25);
        *((_BYTE *)a4 + 5) = (v25 & 2) != 0;
      }
    }
    v20 = *(_QWORD *)(v9 + 224);
    v21 = *(_DWORD *)(v20 + 472);
    if ( v21 )
    {
      v22 = v21 / 0x3E8;
    }
    else
    {
      v22 = *(_DWORD *)(v20 + 368) / 0x2710u;
    }
    *((_DWORD *)a3 + 11) = v22;
    if ( v9 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v9 + 40));
      v23 = 0LL;
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v24);
    if ( v23 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v23 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3859;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v23);
    return 3221226021LL;
  }
}
