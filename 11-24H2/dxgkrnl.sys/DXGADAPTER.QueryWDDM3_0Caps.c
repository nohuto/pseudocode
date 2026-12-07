/*
 * XREFs of ?QueryWDDM3_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_3_0_CAPS@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::QueryWDDM3_0Caps(DXGADAPTER *this, struct _D3DKMT_WDDM_3_0_CAPS *a2)
{
  int v3; // r8d
  int v4; // ecx

  *(_DWORD *)a2 = 0;
  if ( *((_QWORD *)this + 397) )
  {
    v3 = (**((_DWORD **)this + 382) >> 18) & 3;
    *(_DWORD *)a2 = v3;
    v4 = v3 | (**((_DWORD **)this + 382) >> 18) & 4;
    *(_DWORD *)a2 = v4;
    *(_DWORD *)a2 = v4 | (*((_DWORD *)this + 756) >> 3) & 8;
  }
}
