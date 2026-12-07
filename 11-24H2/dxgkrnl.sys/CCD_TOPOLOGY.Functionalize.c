/*
 * XREFs of ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DxgkFunctionalizePathsModality
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?RemoveAllNonDesktopPaths@CCD_TOPOLOGY@@QEAAJPEAE@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::Functionalize(CCD_TOPOLOGY *this, int a2, char a3)
{
  unsigned int v6; // ebx
  int active; // eax
  unsigned __int16 v9; // cx
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  int v12; // eax
  __int64 v13; // rax
  __int16 v14; // dx
  __int16 v15; // cx
  int v16; // eax
  int v17; // [rsp+28h] [rbp-29h] BYREF
  __int128 v18; // [rsp+30h] [rbp-21h]
  __int64 v19; // [rsp+40h] [rbp-11h]
  __int16 v20; // [rsp+48h] [rbp-9h]
  __int128 v21; // [rsp+50h] [rbp-1h]
  __int64 v22; // [rsp+60h] [rbp+Fh]
  __int64 v23; // [rsp+68h] [rbp+17h]
  char v24; // [rsp+70h] [rbp+1Fh]
  int v25; // [rsp+74h] [rbp+23h]
  int v26; // [rsp+78h] [rbp+27h]
  __int64 v27; // [rsp+7Ch] [rbp+2Bh]
  __int64 v28; // [rsp+88h] [rbp+37h]
  unsigned __int8 v29; // [rsp+D0h] [rbp+7Fh] BYREF

  v24 = 1;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v25 = 0;
  v26 = 1;
  v27 = 0LL;
  v28 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v17, 8LL);
  if ( (unsigned int)DxgIsRemoteSession() || (*((_DWORD *)this + 21) & 1) != 0 )
  {
    goto LABEL_3;
  }
  active = CCD_TOPOLOGY::AddActiveNonDesktopPathsToTopology(this, (struct CCD_TOPOLOGY *)&v17, a3);
  v6 = active;
  if ( active < 0 )
  {
    WdLogSingleEntry1(2LL, active);
    WdLogGlobalForLineNumber = 1389;
    goto LABEL_4;
  }
  if ( active == 255 )
  {
LABEL_3:
    v6 = CCD_TOPOLOGY::FunctionalizeWorker(this, a2, a3);
  }
  else
  {
    if ( v23 )
    {
      v9 = *(_WORD *)(v23 + 20);
    }
    else
    {
      v9 = 0;
    }
    v10 = *((_QWORD *)this + 8);
    if ( v10 )
    {
      v11 = *(_WORD *)(v10 + 20);
    }
    else
    {
      v11 = 0;
    }
    if ( v9 <= v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1414;
    }
    v12 = CCD_TOPOLOGY::FunctionalizeWorker((CCD_TOPOLOGY *)&v17, a2, a3);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v29 = 0;
      CCD_TOPOLOGY::RemoveAllNonDesktopPaths((CCD_TOPOLOGY *)&v17, &v29);
      if ( !v29 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1432;
      }
      v13 = *((_QWORD *)this + 8);
      if ( v13 )
      {
        v14 = *(_WORD *)(v13 + 20);
      }
      else
      {
        v14 = 0;
      }
      if ( v23 )
      {
        v15 = *(_WORD *)(v23 + 20);
      }
      else
      {
        v15 = 0;
      }
      if ( v14 != v15 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1433;
      }
      v16 = CCD_TOPOLOGY::CopyTopology(this, (const struct CCD_TOPOLOGY *)&v17);
      v6 = v16;
      if ( v16 >= 0 )
      {
        v6 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 1443;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 1419;
    }
  }
LABEL_4:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v17);
  return v6;
}
