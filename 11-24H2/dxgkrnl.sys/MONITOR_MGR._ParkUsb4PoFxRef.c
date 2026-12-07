/*
 * XREFs of ?_ParkUsb4PoFxRef@MONITOR_MGR@@AEAAXIPEAVUsb4HostRouterPoFxRefv2@DxgMonitor@@@Z
 * Callers:
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall MONITOR_MGR::_ParkUsb4PoFxRef(
        MONITOR_MGR *this,
        unsigned int a2,
        struct DxgMonitor::Usb4HostRouterPoFxRefv2 *a3)
{
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+38h] [rbp-31h] BYREF
  struct DxgMonitor::Usb4HostRouterPoFxRefv2 *v11; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-19h] BYREF
  struct DxgMonitor::Usb4HostRouterPoFxRefv2 **v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+78h] [rbp+Fh]
  int v15; // [rsp+7Ch] [rbp+13h]
  __int64 *v16; // [rsp+80h] [rbp+17h]
  int v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+8Ch] [rbp+23h]
  unsigned int *v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 466;
  }
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v9, (MONITOR_MGR *)((char *)this + 112));
  v6 = *((_DWORD *)this + 41);
  *((_DWORD *)this + 41) = v6 + 1;
  *((_DWORD *)a3 + 30) = v6;
  *((_QWORD *)a3 + 14) = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = (char *)a3 + 112;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v9);
  DxgkLogCodePointPacket(0x91u, 0, a2, 0, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL));
  if ( (unsigned int)dword_1401695C8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1401695C8, 4096LL) )
    {
      v7 = *((_QWORD *)this + 3);
      v21 = 0;
      v18 = 0;
      v15 = 0;
      v9 = a2;
      v8 = *(_QWORD *)(v7 + 16);
      v17 = 8;
      v14 = 8;
      v20 = 4;
      v10 = *(_QWORD *)(v8 + 412);
      v19 = &v9;
      v16 = &v10;
      v13 = &v11;
      v11 = a3;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401695C8, byte_1401490D2, 0LL, 0LL, 5u, &v12);
    }
  }
}
