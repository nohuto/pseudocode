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
  __int64 v12; // r8
  struct tagPOINT v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct tagPOINT v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int64 v27; // rax
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  _OWORD *v36; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int64 v41; // rax
  _QWORD v43[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v44; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v45[12]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+110h] [rbp+10h]
  _BYTE v47[208]; // [rsp+120h] [rbp+20h] BYREF

  v44 = a3;
  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  *a2 = 0;
  a2[1] = 0;
  *a6 = a3;
  if ( (a4 & 2) != 0 )
  {
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v43, v10, v12);
    InputConfig::Mouse::RegionFromPoint((__int64)*a6, v43, 0LL);
    if ( v43[0] )
    {
      v17 = *(_OWORD *)(v43[0] + 16LL);
      v45[0] = *(_OWORD *)v43[0];
      v18 = *(_OWORD *)(v43[0] + 32LL);
      v45[1] = v17;
      v19 = *(_OWORD *)(v43[0] + 48LL);
      v45[2] = v18;
      v20 = *(_OWORD *)(v43[0] + 64LL);
      v45[3] = v19;
      v21 = *(_OWORD *)(v43[0] + 80LL);
      v45[4] = v20;
      v22 = *(_OWORD *)(v43[0] + 96LL);
      v45[5] = v21;
      v23 = *(_OWORD *)(v43[0] + 112LL);
      v45[6] = v22;
      v45[7] = v23;
      v24 = *(_OWORD *)(v43[0] + 144LL);
      v45[8] = *(_OWORD *)(v43[0] + 128LL);
      v25 = *(_OWORD *)(v43[0] + 160LL);
      v45[9] = v24;
      v26 = *(_OWORD *)(v43[0] + 176LL);
      v27 = *(_QWORD *)(v43[0] + 192LL);
      v45[10] = v25;
      v45[11] = v26;
      v46 = v27;
      v28 = v45;
    }
    else
    {
      memset(v47, 0, 0xC8uLL);
      v28 = v47;
    }
    v29 = v28[1];
    *(_OWORD *)(a1 + 48) = *v28;
    v30 = v28[2];
    *(_OWORD *)(a1 + 64) = v29;
    v31 = v28[3];
    *(_OWORD *)(a1 + 80) = v30;
    v32 = v28[4];
    *(_OWORD *)(a1 + 96) = v31;
    v33 = v28[5];
    *(_OWORD *)(a1 + 112) = v32;
    v34 = v28[6];
    *(_OWORD *)(a1 + 128) = v33;
    v35 = v28[7];
    v36 = v28 + 8;
    *(_OWORD *)(a1 + 144) = v34;
    v37 = *v36;
    *(_OWORD *)(a1 + 160) = v35;
    v38 = v36[1];
    *(_OWORD *)(a1 + 176) = v37;
    v39 = v36[2];
    *(_OWORD *)(a1 + 192) = v38;
    v40 = v36[3];
    v41 = *((_QWORD *)v36 + 8);
    *(_OWORD *)(a1 + 208) = v39;
    *(_OWORD *)(a1 + 224) = v40;
    *(_QWORD *)(a1 + 240) = v41;
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v43[1]);
  }
  else
  {
    if ( (a4 & 1) != 0 && *(_DWORD *)(W32GetUserSessionState(v11, v10) + 54784) )
    {
      a4 |= 4u;
    }
    v13 = *a6;
    *a6 = *a6;
    v14 = *(_QWORD *)(a1 + 16);
    v43[0] = v13;
    v15 = v14 - *(_QWORD *)a1;
    if ( !v15 )
    {
      v15 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8);
    }
    if ( v15 && !*(_DWORD *)(a1 + 248) )
    {
      CCursorClip::ClipPointToRect(v13, (const struct tagRECT *)(a1 + 16), a6);
    }
    if ( *a6 != __PAIR64__(HIDWORD(v43[0]), v13.x) )
    {
      *a2 = 1;
      if ( a3.x != a6->x )
      {
        a2[1] |= 1u;
      }
      if ( v44.y != a6->y )
      {
        a2[1] |= 2u;
      }
    }
    v16 = *a6;
    LODWORD(v43[0]) = 0;
    if ( CCursorClip::ApplySystemClips((CCursorClip *)a1, v16, a4, a6, v43) )
    {
      a2[1] = v43[0];
      *a2 = 2;
    }
  }
  InputTraceLogging::Mouse::UpdateCursorPos((int *)&v44, (int *)a6, a5, a4, *(_DWORD *)(a1 + 248));
  CPushLock::ReleaseLock((PULONG_PTR)(a1 + 32));
  return a2;
}
