/*
 * XREFs of ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ?CanFitColumnLayouts@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@H@Z
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@0H@Z
 *     ?ExtendRectToContainer@SnapLayoutHelpers@@YA?AUCRect@Geometry@@AEBU23@0W4ExtendRectFlags@1@@Z
 *     ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall SnapLayoutHelpers::ComputeMigrationInfo(
        __int64 a1,
        struct tagRECT *a2,
        int *a3,
        struct tagRECT *a4,
        unsigned int nNumerator)
{
  int v9; // ebx
  __int128 v10; // xmm6
  int v11; // r15d
  int v12; // esi
  LONG v13; // edi
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  LONG v17; // ebx
  int v18; // r8d
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  int v22; // r8d
  int v23; // edx
  int v24; // ecx
  char v25; // al
  __int128 v27; // [rsp+30h] [rbp-88h] BYREF
  __int128 v28; // [rsp+40h] [rbp-78h] BYREF

  v9 = MulDiv(5, nNumerator, 96);
  v10 = 0LL;
  v11 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a2, a3, v9);
  v27 = 0LL;
  SnapLayoutHelpers::HandleMigrationRotation((__int64)&v28, v11, a2, a3, (unsigned int *)a4, v9, 0LL);
  v12 = 3;
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v28) )
  {
    v10 = v28;
    goto LABEL_9;
  }
  if ( v11 != 9 )
  {
    if ( v11 != 10 || (unsigned int)MulDiv(a4->bottom - a4->top, 96, nNumerator) >= 0x738 )
    {
      goto LABEL_4;
    }
LABEL_7:
    v12 = 1;
    goto LABEL_9;
  }
  if ( !SnapLayoutHelpers::CanFitColumnLayouts((SnapLayoutHelpers *)a4, (const struct Geometry::CRect *)nNumerator) )
  {
    goto LABEL_7;
  }
LABEL_4:
  v13 = a4->left + MulDiv(a2->left - *a3, a4->right - a4->left, a3[2] - *a3);
  v14 = a3[3] - a3[1];
  v15 = a4->bottom - a4->top;
  v16 = a2->top - a3[1];
  LODWORD(v27) = v13;
  v17 = a4->top + MulDiv(v16, v15, v14);
  v18 = a3[2] - *a3;
  v19 = a4->right - a4->left;
  v20 = a2->right - a2->left;
  DWORD1(v27) = v17;
  v21 = MulDiv(v20, v19, v18);
  v22 = a3[3] - a3[1];
  v23 = a4->bottom - a4->top;
  v24 = a2->bottom - a2->top;
  DWORD2(v27) = v13 + v21;
  HIDWORD(v27) = v17 + MulDiv(v24, v23, v22);
  v25 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(v11);
  v10 = *(_OWORD *)SnapLayoutHelpers::ExtendRectToContainer((__int64)&v28, a4, &v27, v25);
LABEL_9:
  *(_OWORD *)a1 = v10;
  *(_DWORD *)(a1 + 16) = v12;
  return a1;
}
