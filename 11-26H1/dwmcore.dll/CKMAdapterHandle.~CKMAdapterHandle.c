/*
 * XREFs of ??1CKMAdapterHandle@@QEAA@XZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ?DriverUpdateInProgress@CDisplayManager@@IEAA_NXZ
 *     ?GetAdapterInfo@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAUDXGI_ADAPTER_DESC@@@Z
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CKMAdapterHandle::~CKMAdapterHandle(CKMAdapterHandle *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)this )
  {
    v1 = *(_DWORD *)this;
    D3DKMTCloseAdapter((__int64)&v1);
  }
}
