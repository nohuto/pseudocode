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
        int a6)
{
  int v6; // r10d
  int v8; // r11d
  int v10; // edx
  bool v13; // r9
  bool v14; // al
  unsigned int v15; // ebx
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // ebx
  int v19; // r8d
  int v20; // ecx
  unsigned int v21; // ebx
  int v22; // r8d
  int v23; // ecx
  unsigned int v24; // ebx
  int v25; // r8d
  int v26; // eax
  unsigned int v27; // edx
  int v28; // r9d
  int v29; // r8d
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // edx
  int v33; // r9d
  int v34; // r8d
  int v35; // ecx
  int v36; // eax
  unsigned int v37; // edx
  int v38; // r9d
  int v39; // r8d
  int v40; // ecx
  __int128 v41; // xmm0
  __int64 result; // rax
  __int128 v43; // [rsp+30h] [rbp-20h] BYREF

  v6 = a4[3];
  v8 = a4[1];
  v10 = a4[2] - *a4;
  v43 = 0LL;
  v13 = v10 > v6 - v8 && (int)(a5[3] - a5[1]) > (int)(a5[2] - *a5);
  v14 = v6 - v8 > v10 && (int)(a5[2] - *a5) > (int)(a5[3] - a5[1]);
  if ( v13 )
  {
    v15 = a5[2];
    v16 = a3[1] - v8;
    if ( v16 > a6 )
    {
      v15 -= MulDiv(v16, v15 - *a5, v6 - v8);
    }
    v17 = *a3 - *a4;
    DWORD2(v43) = v15;
    v18 = a5[1];
    if ( v17 > a6 )
    {
      v18 += MulDiv(v17, a5[3] - v18, a4[2] - *a4);
    }
    v19 = a4[3];
    v20 = v19 - a3[3];
    DWORD1(v43) = v18;
    v21 = *a5;
    if ( v20 > a6 )
    {
      v21 += MulDiv(v20, a5[2] - v21, v19 - a4[1]);
    }
    v22 = a4[2];
    v23 = v22 - a3[2];
    LODWORD(v43) = v21;
    v24 = a5[3];
    if ( v23 > a6 )
    {
      v24 -= MulDiv(v23, v24 - a5[1], v22 - *a4);
    }
    v25 = a6;
    HIDWORD(v43) = v24;
    goto LABEL_21;
  }
  if ( v14 )
  {
    v26 = SnapLayoutHelpers::RotateWindowExtent(a3[1] - v8, *a5, v6 - v8, a5[2] - *a5, 0, a6);
    v27 = a5[3];
    v28 = v27 - a5[1];
    v29 = a4[2] - *a4;
    v30 = *a3 - *a4;
    LODWORD(v43) = v26;
    v31 = SnapLayoutHelpers::RotateWindowExtent(v30, v27, v29, v28, 1, a6);
    v32 = a5[2];
    v33 = v32 - *a5;
    v34 = a4[3] - a4[1];
    v35 = a4[3] - a3[3];
    HIDWORD(v43) = v31;
    v36 = SnapLayoutHelpers::RotateWindowExtent(v35, v32, v34, v33, 1, a6);
    v37 = a5[1];
    v38 = a5[3] - v37;
    v39 = a4[2] - *a4;
    v40 = a4[2] - a3[2];
    DWORD2(v43) = v36;
    DWORD1(v43) = SnapLayoutHelpers::RotateWindowExtent(v40, v37, v39, v38, 0, a6);
    v25 = a6;
LABEL_21:
    a2 = dword_180807790[(unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v43, a5, v25)];
  }
  v41 = v43;
  *(_DWORD *)(a1 + 16) = a2;
  result = a1;
  *(_OWORD *)a1 = v41;
  return result;
}
