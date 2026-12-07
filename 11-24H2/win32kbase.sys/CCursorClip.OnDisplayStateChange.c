/*
 * XREFs of ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?RefreshRegions@DeadzoneJumping@CCursorClip@@QEAA_NXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     memset
 */

void __fastcall CCursorClip::OnDisplayStateChange(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // r8
  struct tagRECT *UnionRegion; // rax
  struct tagRECT v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagRECT v20; // [rsp+20h] [rbp-2E8h] BYREF
  _OWORD v21[45]; // [rsp+30h] [rbp-2D8h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  CCursorClip::ApplyCursorDisplayChangeOptions((_DWORD *)a1, a2, v4);
  memset(v21, 0, 0xC8uLL);
  v5 = v21[1];
  *(_OWORD *)(a1 + 48) = v21[0];
  v6 = v21[2];
  *(_OWORD *)(a1 + 64) = v5;
  v7 = v21[3];
  *(_OWORD *)(a1 + 80) = v6;
  v8 = v21[4];
  *(_OWORD *)(a1 + 96) = v7;
  v9 = v21[5];
  *(_OWORD *)(a1 + 112) = v8;
  v10 = v21[6];
  *(_OWORD *)(a1 + 128) = v9;
  *(_OWORD *)(a1 + 144) = v10;
  *(_OWORD *)(a1 + 160) = v21[7];
  v11 = v21[9];
  *(_OWORD *)(a1 + 176) = v21[8];
  v12 = v21[10];
  *(_OWORD *)(a1 + 192) = v11;
  v13 = v21[11];
  v14 = *(_QWORD *)&v21[12];
  *(_OWORD *)(a1 + 208) = v12;
  *(_OWORD *)(a1 + 224) = v13;
  *(_QWORD *)(a1 + 240) = v14;
  UnionRegion = (struct tagRECT *)InputConfig::Mouse::GetUnionRegion(v21, a1 + 176, v15);
  v17 = *UnionRegion;
  *(struct tagRECT *)a1 = *UnionRegion;
  v20 = v17;
  CCursorClip::UpdateClipRect((CCursorClip *)a1, &v20);
  *(_BYTE *)(a1 + 268) = ***(_DWORD ***)(W32GetUserSessionState(v19, v18) + 44480) > 1u;
  CCursorClip::DeadzoneJumping::RefreshRegions((char **)(a1 + 272));
  CPushLock::ReleaseLock((PULONG_PTR)(a1 + 32));
}
