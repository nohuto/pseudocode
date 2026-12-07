/*
 * XREFs of ?CopyInstance@MonitorColorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@AEAVIMonitorComponentParent@2@AEAVIMonitorRegistry@2@@Z
 * Callers:
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??0MonitorColorState@DxgMonitor@@QEAA@AEAVIMonitorComponentParent@1@AEAVIMonitorRegistry@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 */

_QWORD *__fastcall DxgMonitor::MonitorColorState::CopyInstance(
        __int64 a1,
        _QWORD *a2,
        struct DxgMonitor::IMonitorComponentParent *a3,
        struct DxgMonitor::IMonitorRegistry *a4)
{
  DxgMonitor::MonitorColorState *v8; // rax
  DxgMonitor::MonitorColorState *v9; // rax
  DxgMonitor::MonitorColorState *v10; // r9
  int v11; // ecx
  __int128 v12; // xmm1
  int v13; // eax
  __int128 v14; // xmm1
  int v15; // eax
  __int128 v16; // xmm1
  int v17; // eax
  __int128 v18; // xmm1
  int v19; // eax
  __int128 v20; // xmm1
  int v21; // eax
  __int128 v22; // xmm1
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  int v26; // eax
  __int64 v27; // xmm0_8
  DxgMonitor::MonitorColorState *v29[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = (DxgMonitor::MonitorColorState *)operator new(0x230uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( !v8 )
  {
    v29[0] = 0LL;
    goto LABEL_5;
  }
  v9 = DxgMonitor::MonitorColorState::MonitorColorState(v8, a3, a4);
  v29[0] = v9;
  v10 = v9;
  if ( !v9 )
  {
LABEL_5:
    *a2 = 0LL;
    goto LABEL_6;
  }
  v11 = *(_DWORD *)(a1 + 160);
  v12 = *(_OWORD *)(a1 + 144);
  *((_OWORD *)v9 + 8) = *(_OWORD *)(a1 + 128);
  *((_OWORD *)v9 + 9) = v12;
  *((_DWORD *)v9 + 40) = v11;
  v13 = *(_DWORD *)(a1 + 196);
  v14 = *(_OWORD *)(a1 + 180);
  *(_OWORD *)((char *)v10 + 164) = *(_OWORD *)(a1 + 164);
  *(_OWORD *)((char *)v10 + 180) = v14;
  *((_DWORD *)v10 + 49) = v13;
  v15 = *(_DWORD *)(a1 + 232);
  v16 = *(_OWORD *)(a1 + 216);
  *(_OWORD *)((char *)v10 + 200) = *(_OWORD *)(a1 + 200);
  *(_OWORD *)((char *)v10 + 216) = v16;
  *((_DWORD *)v10 + 58) = v15;
  v17 = *(_DWORD *)(a1 + 268);
  v18 = *(_OWORD *)(a1 + 252);
  *(_OWORD *)((char *)v10 + 236) = *(_OWORD *)(a1 + 236);
  *(_OWORD *)((char *)v10 + 252) = v18;
  *((_DWORD *)v10 + 67) = v17;
  *((_DWORD *)v10 + 68) = *(_DWORD *)(a1 + 272);
  v19 = *(_DWORD *)(a1 + 48);
  v20 = *(_OWORD *)(a1 + 32);
  *((_OWORD *)v10 + 1) = *(_OWORD *)(a1 + 16);
  *((_OWORD *)v10 + 2) = v20;
  *((_DWORD *)v10 + 12) = v19;
  v21 = *(_DWORD *)(a1 + 84);
  v22 = *(_OWORD *)(a1 + 68);
  *(_OWORD *)((char *)v10 + 52) = *(_OWORD *)(a1 + 52);
  *(_OWORD *)((char *)v10 + 68) = v22;
  *((_DWORD *)v10 + 21) = v21;
  v23 = *(_DWORD *)(a1 + 120);
  v24 = *(_OWORD *)(a1 + 104);
  *(_OWORD *)((char *)v10 + 88) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)((char *)v10 + 104) = v24;
  *((_DWORD *)v10 + 30) = v23;
  *((_DWORD *)v10 + 31) = *(_DWORD *)(a1 + 124);
  *(_OWORD *)((char *)v10 + 312) = *(_OWORD *)(a1 + 312);
  *(_OWORD *)((char *)v10 + 328) = *(_OWORD *)(a1 + 328);
  *(_OWORD *)((char *)v10 + 344) = *(_OWORD *)(a1 + 344);
  *(_OWORD *)((char *)v10 + 360) = *(_OWORD *)(a1 + 360);
  *(_OWORD *)((char *)v10 + 376) = *(_OWORD *)(a1 + 376);
  *((_DWORD *)v10 + 98) = *(_DWORD *)(a1 + 392);
  *((_BYTE *)v10 + 412) = *(_BYTE *)(a1 + 412);
  *((_BYTE *)v10 + 413) = *(_BYTE *)(a1 + 413);
  v25 = *(_OWORD *)(a1 + 432);
  *((_OWORD *)v10 + 26) = *(_OWORD *)(a1 + 416);
  *((_OWORD *)v10 + 27) = v25;
  *((_DWORD *)v10 + 112) = *(_DWORD *)(a1 + 448);
  *((_DWORD *)v10 + 113) = *(_DWORD *)(a1 + 452);
  *((_BYTE *)v10 + 456) = *(_BYTE *)(a1 + 456);
  *((_BYTE *)v10 + 457) = *(_BYTE *)(a1 + 457);
  *((_BYTE *)v10 + 468) = *(_BYTE *)(a1 + 468);
  *((_DWORD *)v10 + 118) = *(_DWORD *)(a1 + 472);
  *((_DWORD *)v10 + 119) = *(_DWORD *)(a1 + 476);
  *((_DWORD *)v10 + 120) = *(_DWORD *)(a1 + 480);
  *((_DWORD *)v10 + 123) = *(_DWORD *)(a1 + 492);
  *((_DWORD *)v10 + 124) = *(_DWORD *)(a1 + 496);
  v26 = *(_DWORD *)(a1 + 524);
  v27 = *(_QWORD *)(a1 + 516);
  *(_OWORD *)((char *)v10 + 500) = *(_OWORD *)(a1 + 500);
  *(_QWORD *)((char *)v10 + 516) = v27;
  *((_DWORD *)v10 + 131) = v26;
  *((_DWORD *)v10 + 116) = *(_DWORD *)(a1 + 464);
  *((_DWORD *)v10 + 115) = *(_DWORD *)(a1 + 460);
  *((_BYTE *)v10 + 529) = *(_BYTE *)(a1 + 529);
  *((_BYTE *)v10 + 530) = *(_BYTE *)(a1 + 530);
  *((_BYTE *)v10 + 531) = *(_BYTE *)(a1 + 531);
  *((_BYTE *)v10 + 532) = *(_BYTE *)(a1 + 532);
  *((_DWORD *)v10 + 134) = *(_DWORD *)(a1 + 536);
  *((_BYTE *)v10 + 540) = *(_BYTE *)(a1 + 540);
  *((_DWORD *)v10 + 136) = *(_DWORD *)(a1 + 544);
  *((_DWORD *)v10 + 137) = *(_DWORD *)(a1 + 548);
  *((_BYTE *)v10 + 552) = *(_BYTE *)(a1 + 552);
  wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
    a2,
    (__int64 *)v29);
LABEL_6:
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(v29, 0LL);
  return a2;
}
