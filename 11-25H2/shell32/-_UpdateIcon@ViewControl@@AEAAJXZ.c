/*
 * XREFs of ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180199360
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x180199190 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180199290 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180368980 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180060058 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     LoadIconWithScaleDown @ 0x180060340 (LoadIconWithScaleDown.c)
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x18014E064 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?_IconFromViewMode@ViewControl@@AEAAHIH@Z @ 0x18021FE6C (-_IconFromViewMode@ViewControl@@AEAAHIH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator() @ 0x180367D44 (_lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewControl::_UpdateIcon(IUnknown **this)
{
  HRESULT v2; // ebx
  ViewControl *v3; // rcx
  int v4; // eax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  HICON phico; // [rsp+50h] [rbp-30h] BYREF
  int cy; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+64h] [rbp-1Ch] BYREF
  HWND v14; // [rsp+68h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v2 >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v13, &v12);
    if ( v2 >= 0 )
    {
      LODWORD(v14) = v12;
      cy = v13;
      v8[0] = &cy;
      v8[1] = &v14;
      v8[2] = this;
      lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator()(v8);
      v4 = ViewControl::_IconFromViewMode(v3, v13, v12);
      v14 = 0LL;
      v5 = v4;
      *((_DWORD *)this + 68) = v4;
      DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v14);
      cy = 0;
      SHLogicalToPhysicalDPIMetric(v14, 0x31u, &cy);
      phico = 0LL;
      v2 = LoadIconWithScaleDown(g_hinst, (PCWSTR)v5, cy, cy, &phico);
      if ( v2 >= 0 )
        DUI_SetDescendentElementIcon((DirectUI::Element *)this, v6, phico);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
