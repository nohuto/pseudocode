/*
 * XREFs of ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ApplySystemClips@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@PEAW4ClipResultDetailFlags@@@Z
 *     ?ClipPointToRect@CCursorClip@@CAXUtagPOINT@@PEBUtagRECT@@PEAU2@@Z
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateCursorPos@Mouse@InputTraceLogging@@SAXAEBUtagPOINT@@0W4InputTracing_MouseUpdatePositionReason@@KJ@Z
 *     __security_check_cookie
 *     memset
 */

_DWORD *__fastcall CCursorClip::BoundPoint(
        __int64 a1,
        _DWORD *a2,
        struct tagPOINT a3,
        unsigned int a4,
        unsigned int a5,
        struct tagPOINT *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagPOINT v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct tagPOINT v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  _OWORD *v35; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int64 v40; // rax
  _QWORD v42[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v43; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v44[12]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+110h] [rbp+10h]
  _BYTE v46[208]; // [rsp+120h] [rbp+20h] BYREF

  v43 = a3;
  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  *a2 = 0;
  a2[1] = 0;
  *a6 = a3;
  if ( (a4 & 2) != 0 )
  {
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v42, v10);
    InputConfig::Mouse::RegionFromPoint((__int64)*a6, v42, 0);
    if ( v42[0] )
    {
      v16 = *(_OWORD *)(v42[0] + 16LL);
      v44[0] = *(_OWORD *)v42[0];
      v17 = *(_OWORD *)(v42[0] + 32LL);
      v44[1] = v16;
      v18 = *(_OWORD *)(v42[0] + 48LL);
      v44[2] = v17;
      v19 = *(_OWORD *)(v42[0] + 64LL);
      v44[3] = v18;
      v20 = *(_OWORD *)(v42[0] + 80LL);
      v44[4] = v19;
      v21 = *(_OWORD *)(v42[0] + 96LL);
      v44[5] = v20;
      v22 = *(_OWORD *)(v42[0] + 112LL);
      v44[6] = v21;
      v44[7] = v22;
      v23 = *(_OWORD *)(v42[0] + 144LL);
      v44[8] = *(_OWORD *)(v42[0] + 128LL);
      v24 = *(_OWORD *)(v42[0] + 160LL);
      v44[9] = v23;
      v25 = *(_OWORD *)(v42[0] + 176LL);
      v26 = *(_QWORD *)(v42[0] + 192LL);
      v44[10] = v24;
      v44[11] = v25;
      v45 = v26;
      v27 = v44;
    }
    else
    {
      memset(v46, 0, 0xC8uLL);
      v27 = v46;
    }
    v28 = v27[1];
    *(_OWORD *)(a1 + 48) = *v27;
    v29 = v27[2];
    *(_OWORD *)(a1 + 64) = v28;
    v30 = v27[3];
    *(_OWORD *)(a1 + 80) = v29;
    v31 = v27[4];
    *(_OWORD *)(a1 + 96) = v30;
    v32 = v27[5];
    *(_OWORD *)(a1 + 112) = v31;
    v33 = v27[6];
    *(_OWORD *)(a1 + 128) = v32;
    v34 = v27[7];
    v35 = v27 + 8;
    *(_OWORD *)(a1 + 144) = v33;
    v36 = *v35;
    *(_OWORD *)(a1 + 160) = v34;
    v37 = v35[1];
    *(_OWORD *)(a1 + 176) = v36;
    v38 = v35[2];
    *(_OWORD *)(a1 + 192) = v37;
    v39 = v35[3];
    v40 = *((_QWORD *)v35 + 8);
    *(_OWORD *)(a1 + 208) = v38;
    *(_OWORD *)(a1 + 224) = v39;
    *(_QWORD *)(a1 + 240) = v40;
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v42[1]);
  }
  else
  {
    if ( (a4 & 1) != 0 && *(_DWORD *)(W32GetUserSessionState(v11, v10) + 54784) )
    {
      a4 |= 4u;
    }
    v12 = *a6;
    *a6 = *a6;
    v13 = *(_QWORD *)(a1 + 16);
    v42[0] = v12;
    v14 = v13 - *(_QWORD *)a1;
    if ( !v14 )
    {
      v14 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8);
    }
    if ( v14 && !*(_DWORD *)(a1 + 248) )
    {
      CCursorClip::ClipPointToRect(v12, (const struct tagRECT *)(a1 + 16), a6);
    }
    if ( *a6 != __PAIR64__(HIDWORD(v42[0]), v12.x) )
    {
      *a2 = 1;
      if ( a3.x != a6->x )
      {
        a2[1] |= 1u;
      }
      if ( v43.y != a6->y )
      {
        a2[1] |= 2u;
      }
    }
    v15 = *a6;
    LODWORD(v42[0]) = 0;
    if ( CCursorClip::ApplySystemClips((CCursorClip *)a1, v15, a4, a6, v42) )
    {
      a2[1] = v42[0];
      *a2 = 2;
    }
  }
  InputTraceLogging::Mouse::UpdateCursorPos((int *)&v43, (int *)a6, a5, a4, *(_DWORD *)(a1 + 248));
  CPushLock::ReleaseLock((PULONG_PTR)(a1 + 32));
  return a2;
}
