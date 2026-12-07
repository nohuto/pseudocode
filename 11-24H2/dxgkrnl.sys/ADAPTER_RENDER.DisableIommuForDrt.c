/*
 * XREFs of ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     DxgpDisableIommuFromReference
 */

__int64 __fastcall ADAPTER_RENDER::DisableIommuForDrt(ADAPTER_RENDER *this, struct SYSMM_ADAPTER *a2)
{
  ADAPTER_RENDER *v3; // rbx
  __int64 v4; // rdx
  unsigned __int64 *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = this;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v6,
    (ADAPTER_RENDER *)((char *)this + 1840));
  LODWORD(v3) = DxgpDisableIommuFromReference((__int64)a2, v4, (__int64 *)v3 + 229);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v6);
  return (unsigned int)v3;
}
