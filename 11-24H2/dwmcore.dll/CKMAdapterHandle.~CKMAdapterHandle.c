/*
 * XREFs of ??1CKMAdapterHandle@@QEAA@XZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ?DriverUpdateInProgress@CDisplayManager@@IEAA_NXZ
 *     ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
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
