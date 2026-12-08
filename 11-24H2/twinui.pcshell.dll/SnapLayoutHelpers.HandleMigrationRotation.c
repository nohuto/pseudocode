/*
 * XREFs of ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 * Callers:
 *     ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 * Callees:
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     __security_check_cookie
 *     SnapLayoutHelpers::RotateWindowExtent
 */

__int64 __fastcall SnapLayoutHelpers::HandleMigrationRotation(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        int a6,
        __int64 a7)
{
  int v7; // r10d
  int v9; // r11d
  int v11; // edx
  bool v14; // r9
  bool v15; // al
  LONG v16; // ebx
  int v17; // ecx
  int v18; // ecx
  LONG v19; // ebx
  int v20; // r8d
  int v21; // ecx
  LONG v22; // ebx
  int v23; // r8d
  int v24; // ecx
  LONG v25; // ebx
  int v26; // r8d
  LONG v27; // eax
  unsigned int v28; // edx
  int v29; // r9d
  int v30; // r8d
  int v31; // ecx
  LONG v32; // eax
  unsigned int v33; // edx
  int v34; // r9d
  int v35; // r8d
  int v36; // ecx
  LONG v37; // eax
  unsigned int v38; // edx
  int v39; // r9d
  int v40; // r8d
  int v41; // ecx
  tagRECT v42; // xmm0
  __int64 result; // rax
  tagRECT v44; // [rsp+30h] [rbp-20h] BYREF

  v7 = a4[3];
  v9 = a4[1];
  v11 = a4[2] - *a4;
  v44 = 0LL;
  v14 = v11 > v7 - v9 && (int)(a5[3] - a5[1]) > (int)(a5[2] - *a5);
  v15 = v7 - v9 > v11 && (int)(a5[2] - *a5) > (int)(a5[3] - a5[1]);
  if ( v14 )
  {
    v16 = a5[2];
    v17 = a3[1] - v9;
    if ( v17 > a6 )
    {
      v16 -= MulDiv(v17, v16 - *a5, v7 - v9);
    }
    v18 = *a3 - *a4;
    v44.right = v16;
    v19 = a5[1];
    if ( v18 > a6 )
    {
      v19 += MulDiv(v18, a5[3] - v19, a4[2] - *a4);
    }
    v20 = a4[3];
    v21 = v20 - a3[3];
    v44.top = v19;
    v22 = *a5;
    if ( v21 > a6 )
    {
      v22 += MulDiv(v21, a5[2] - v22, v20 - a4[1]);
    }
    v23 = a4[2];
    v24 = v23 - a3[2];
    v44.left = v22;
    v25 = a5[3];
    if ( v24 > a6 )
    {
      v25 -= MulDiv(v24, v25 - a5[1], v23 - *a4);
    }
    v26 = a6;
    v44.bottom = v25;
    goto LABEL_21;
  }
  if ( v15 )
  {
    v27 = SnapLayoutHelpers::RotateWindowExtent(a3[1] - v9, *a5, v7 - v9, a5[2] - *a5, 0, a6);
    v28 = a5[3];
    v29 = v28 - a5[1];
    v30 = a4[2] - *a4;
    v31 = *a3 - *a4;
    v44.left = v27;
    v32 = SnapLayoutHelpers::RotateWindowExtent(v31, v28, v30, v29, 1, a6);
    v33 = a5[2];
    v34 = v33 - *a5;
    v35 = a4[3] - a4[1];
    v36 = a4[3] - a3[3];
    v44.bottom = v32;
    v37 = SnapLayoutHelpers::RotateWindowExtent(v36, v33, v35, v34, 1, a6);
    v38 = a5[1];
    v39 = a5[3] - v38;
    v40 = a4[2] - *a4;
    v41 = a4[2] - a3[2];
    v44.right = v37;
    v44.top = SnapLayoutHelpers::RotateWindowExtent(v41, v38, v40, v39, 0, a6);
    v26 = a6;
LABEL_21:
    a2 = dword_1807F4DA0[(unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v44, a5, v26)];
  }
  v42 = v44;
  *(_DWORD *)(a1 + 16) = a2;
  result = a1;
  *(tagRECT *)a1 = v42;
  return result;
}
