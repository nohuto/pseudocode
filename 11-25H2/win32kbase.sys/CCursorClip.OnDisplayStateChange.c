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
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // r8
  struct tagRECT *UnionRegion; // rax
  struct tagRECT v16; // xmm0
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagRECT v19; // [rsp+20h] [rbp-2E8h] BYREF
  _OWORD v20[45]; // [rsp+30h] [rbp-2D8h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  CCursorClip::ApplyCursorDisplayChangeOptions((_DWORD *)a1, a2);
  memset(v20, 0, 0xC8uLL);
  v4 = v20[1];
  *(_OWORD *)(a1 + 48) = v20[0];
  v5 = v20[2];
  *(_OWORD *)(a1 + 64) = v4;
  v6 = v20[3];
  *(_OWORD *)(a1 + 80) = v5;
  v7 = v20[4];
  *(_OWORD *)(a1 + 96) = v6;
  v8 = v20[5];
  *(_OWORD *)(a1 + 112) = v7;
  v9 = v20[6];
  *(_OWORD *)(a1 + 128) = v8;
  *(_OWORD *)(a1 + 144) = v9;
  *(_OWORD *)(a1 + 160) = v20[7];
  v10 = v20[9];
  *(_OWORD *)(a1 + 176) = v20[8];
  v11 = v20[10];
  *(_OWORD *)(a1 + 192) = v10;
  v12 = v20[11];
  v13 = *(_QWORD *)&v20[12];
  *(_OWORD *)(a1 + 208) = v11;
  *(_OWORD *)(a1 + 224) = v12;
  *(_QWORD *)(a1 + 240) = v13;
  UnionRegion = (struct tagRECT *)InputConfig::Mouse::GetUnionRegion(v20, a1 + 176, v14);
  v16 = *UnionRegion;
  *(struct tagRECT *)a1 = *UnionRegion;
  v19 = v16;
  CCursorClip::UpdateClipRect((CCursorClip *)a1, &v19);
  *(_BYTE *)(a1 + 268) = ***(_DWORD ***)(W32GetUserSessionState(v18, v17) + 44480) > 1u;
  CCursorClip::DeadzoneJumping::RefreshRegions((char **)(a1 + 272));
  CPushLock::ReleaseLock((PULONG_PTR)(a1 + 32));
}
