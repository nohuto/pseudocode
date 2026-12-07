/*
 * XREFs of ?SetPlaneConfigState@@YAXEPEBVDXGALLOCATION@@IPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EEPEAU_DISPLAY_PLANE_CONFIG_STATE@@@Z
 * Callers:
 *     ?CreateNewPlaneConfig@DISPLAY_SOURCE@@AEAAXIPEBVDXGALLOCATION@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EE@Z
 *     ?SetQueryPlaneStateUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@IPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall SetPlaneConfigState(
        char a1,
        const struct DXGALLOCATION *a2,
        char a3,
        const struct tagRECT *a4,
        const struct tagRECT *a5,
        const struct tagRECT *a6,
        enum _D3DDDI_ROTATION a7,
        enum D3DKMT_MULTIPLANE_OVERLAY_BLEND a8,
        enum D3DDDI_COLOR_SPACE_TYPE a9,
        unsigned int a10,
        enum _D3DDDIFORMAT a11,
        char a12,
        char a13,
        struct _DISPLAY_PLANE_CONFIG_STATE *a14)
{
  int v14; // r10d
  __int128 v15; // xmm0

  v14 = (2 * (a1 & 1 | (4 * (a13 & 1 | (16 * (a12 & 1)))))) | a1 & 1;
  *((_DWORD *)a14 + 2) = v14;
  if ( (a3 & 1) != 0 )
  {
    v14 |= 0x10u;
    *((_DWORD *)a14 + 2) = v14;
  }
  if ( (a3 & 2) != 0 )
  {
    v14 |= 0x20u;
    *((_DWORD *)a14 + 2) = v14;
  }
  if ( (a3 & 4) != 0 )
  {
    v14 |= 0x40u;
    *((_DWORD *)a14 + 2) = v14;
  }
  if ( a8 == D3DKMT_MULTIPLANE_OVERLAY_BLEND_ALPHABLEND )
  {
    *((_DWORD *)a14 + 2) = v14 | 4;
  }
  *(_QWORD *)a14 = a2;
  *(struct tagRECT *)((char *)a14 + 12) = *a4;
  *(struct tagRECT *)((char *)a14 + 28) = *a5;
  v15 = (__int128)*a6;
  *((_DWORD *)a14 + 16) = a9;
  *((_DWORD *)a14 + 17) = a10;
  *((_DWORD *)a14 + 18) = a11;
  *((_DWORD *)a14 + 15) = a7;
  *(_OWORD *)((char *)a14 + 44) = v15;
  if ( !a7 )
  {
    *((_DWORD *)a14 + 15) = 1;
  }
}
