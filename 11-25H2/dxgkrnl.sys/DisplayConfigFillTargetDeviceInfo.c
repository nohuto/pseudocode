/*
 * XREFs of ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@AEBVDXGADAPTER_REFERENCE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?MonitorFillMonitorDeviceInfo@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     memset
 */

__int64 __fastcall DisplayConfigFillTargetDeviceInfo(
        struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a1,
        const struct DXGADAPTER_REFERENCE *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rsi
  _QWORD *v10; // rcx
  const struct DMMVIDEOPRESENTTARGET *i; // rcx
  struct HDXGMONITOR__ *v12; // rcx
  _QWORD *v14; // rax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1 || a1->header.type != DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME || a1->header.size != 420 )
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4779;
    return 3221225485LL;
  }
  *(_QWORD *)&a1->edidManufactureId = 0LL;
  a1->flags.value = 0;
  memset(a1->monitorDevicePath, 0, sizeof(a1->monitorDevicePath));
  memset(a1->monitorFriendlyDeviceName, 0, sizeof(a1->monitorFriendlyDeviceName));
  a1->outputTechnology = DISPLAYCONFIG_OUTPUT_TECHNOLOGY_OTHER;
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 3168LL) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v15, v5);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 120) + 72LL));
  v6 = *(_QWORD **)(v5 + 120);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v6, a1->header.id);
  if ( !TargetById )
  {
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7);
    v14[3] = a1->header.id;
    v14[4] = a1;
    v14[5] = *(_QWORD *)a2;
    WdLogGlobalForLineNumber = 4812;
    if ( v6 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v6 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v15 + 40));
    return 3221225485LL;
  }
  v10 = (_QWORD *)v6[3];
  if ( v10 == v6 + 3 )
  {
    for ( i = 0LL; i != TargetById; i = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v6, i) )
    {
LABEL_7:
      if ( *((_DWORD *)i + 20) == *((_DWORD *)TargetById + 20) )
      {
        ++a1->connectorInstance;
      }
    }
    goto LABEL_10;
  }
  i = (const struct DMMVIDEOPRESENTTARGET *)(v10 - 1);
  if ( i != TargetById )
  {
    goto LABEL_7;
  }
LABEL_10:
  a1->outputTechnology = *((_DWORD *)TargetById + 20);
  v12 = (struct HDXGMONITOR__ *)*((_QWORD *)TargetById + 14);
  if ( v12 )
  {
    v4 = MonitorFillMonitorDeviceInfo(v12, a1);
  }
  else
  {
    a1->flags.value |= 2u;
  }
  if ( v6 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v6 + 8));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v15 + 40));
  return v4;
}
