/*
 * XREFs of ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     DxgpEnableIommuFromReference
 */

__int64 __fastcall ADAPTER_RENDER::EnableIommuForDrt(ADAPTER_RENDER *this, struct SYSMM_ADAPTER *a2)
{
  ADAPTER_RENDER *v3; // rbx
  unsigned __int64 *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = this;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v5,
    (ADAPTER_RENDER *)((char *)this + 1840));
  LODWORD(v3) = DxgpEnableIommuFromReference((__int64)a2, 0x10u, (__int64 *)v3 + 229);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v5);
  return (unsigned int)v3;
}
