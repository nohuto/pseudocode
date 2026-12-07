/*
 * XREFs of ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 * Callers:
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?AddToCache@QDC_CACHE@@QEAAJIIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCachedBufferSizes@QDC_CACHE@@QEAAJIPEAI0@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 *     DxgkDisplayOnOff
 *     DxgkEscape
 *     DxgkGetAdapter
 *     DxgkGetDisplayConfigBufferSizes
 *     DxgkGetSharedPrimaryHandle
 *     DxgkIsCurrentSessionRemote
 *     DxgkOpenAdapterFromDeviceName
 * Callees:
 *     _guard_dispatch_icall
 */

bool __fastcall DXGPROCESS::IsRemoteConnection(DXGPROCESS *this)
{
  __int64 v1; // rax
  char v2; // bl

  v1 = *((_QWORD *)this + 11);
  v2 = 0;
  if ( v1 )
  {
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 240))(0LL, 0LL, 0LL) != 0;
  }
  return v2;
}
