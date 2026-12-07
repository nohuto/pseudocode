/*
 * XREFs of ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 * Callers:
 *     ?ApplySystemClips@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@PEAW4ClipResultDetailFlags@@@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?ApplyDeadZoneJumpIfNeeded@DeadzoneJumping@CCursorClip@@QEAA_NUtagPOINT@@PEBUtagRECT@@PEAU3@@Z
 *     ?ApplySpeedBumpAndCornerLock@CCursorClip@@AEAA_NPEAUtagPOINT@@@Z
 *     ?ClipPointToRect@CCursorClip@@CAXUtagPOINT@@PEBUtagRECT@@PEAU2@@Z
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     ?SpeedBumpCornerLock@Cursor@InputTraceLogging@@SAXAEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddddd
 */

char __fastcall CCursorClip::BoundPointToRegions(struct tagRECT *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  RECT v5; // xmm1
  unsigned __int64 v6; // xmm0_8
  char v8; // r12
  char v9; // r14
  char v10; // di
  unsigned __int64 v11; // rdx
  struct tagPOINT v12; // rax
  CCursorClip *v13; // rsi
  char v14; // al
  struct tagRECT *v15; // rcx
  struct tagRECT *v16; // rax
  struct tagRECT *v17; // rcx
  struct tagRECT v18; // xmm0
  __int64 v19; // rdx
  int v20; // r9d
  __int64 UserSessionState; // rax
  __int64 v22; // [rsp+20h] [rbp-100h]
  __int64 v23; // [rsp+28h] [rbp-F8h]
  __int64 v24; // [rsp+30h] [rbp-F0h]
  __int64 v25; // [rsp+38h] [rbp-E8h]
  char v26; // [rsp+A0h] [rbp-80h]
  char v27; // [rsp+A1h] [rbp-7Fh]
  char v28; // [rsp+A4h] [rbp-7Ch]
  char v29; // [rsp+A8h] [rbp-78h]
  struct tagRECT *v30; // [rsp+B0h] [rbp-70h] BYREF
  PERESOURCE *v31; // [rsp+B8h] [rbp-68h]
  struct tagPOINT v32; // [rsp+C0h] [rbp-60h] BYREF
  CCursorClip *v33; // [rsp+C8h] [rbp-58h]
  unsigned __int64 v34; // [rsp+D0h] [rbp-50h]
  __int64 v35; // [rsp+D8h] [rbp-48h]
  struct tagRECT *v36; // [rsp+E0h] [rbp-40h]
  unsigned __int64 v37; // [rsp+E8h] [rbp-38h]
  RECT rc; // [rsp+F0h] [rbp-30h] BYREF

  v29 = a3;
  v33 = (CCursorClip *)a1;
  v37 = a2;
  v36 = a1 + 3;
  v5 = a1[3];
  *(_QWORD *)a4 = a2;
  v6 = _mm_srli_si128((__m128i)v5, 8).m128i_u64[0];
  v35 = *(_QWORD *)&v5.left;
  v34 = v6;
  rc = v5;
  if ( (int)a2 < (int)v6 && (int)a2 >= v5.left )
  {
    a1 = (struct tagRECT *)HIDWORD(a2);
    if ( SHIDWORD(a2) >= v5.top && SHIDWORD(a2) < SHIDWORD(v6) )
    {
      return 0;
    }
  }
  v8 = 0;
  v9 = 0;
  if ( v5.left < (int)v6 )
  {
    a1 = (struct tagRECT *)HIDWORD(v6);
    if ( v5.top < SHIDWORD(v6) )
    {
      CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)&v30, a2, a3);
      InputConfig::Mouse::RegionFromPoint(*(_QWORD *)a4, &v30, 0LL);
      v10 = 1;
      v28 = 1;
      if ( v30 )
      {
        v8 = 0;
        v11 = *(_QWORD *)&v5.left - *(_QWORD *)&v30->left;
        if ( *(_QWORD *)&v5.left == *(_QWORD *)&v30->left )
        {
          v11 = v6 - *(_QWORD *)&v30->right;
        }
        if ( v11 )
        {
          v28 = 1;
          v9 = 1;
        }
      }
      else
      {
        v8 = 1;
      }
      v12 = *(struct tagPOINT *)a4;
      v13 = v33;
      v32 = *(struct tagPOINT *)a4;
      if ( !v30
        && (v29 & 4) != 0
        && (v14 = CCursorClip::DeadzoneJumping::ApplyDeadZoneJumpIfNeeded(
                    (CCursorClip *)((char *)v33 + 272),
                    v12,
                    &rc,
                    &v32),
            v34 = *(_QWORD *)&rc.right,
            v35 = *(_QWORD *)&rc.left,
            v14) )
      {
        v9 = 1;
      }
      else if ( !v9 )
      {
        goto LABEL_22;
      }
      if ( (v29 & 1) != 0 && CCursorClip::ApplySpeedBumpAndCornerLock(v13, (struct tagPOINT *)a4) )
      {
        InputTraceLogging::Cursor::SpeedBumpCornerLock((const struct tagPOINT *)a4);
        goto LABEL_23;
      }
LABEL_22:
      *(struct tagPOINT *)a4 = v32;
LABEL_23:
      if ( PtInRect(&rc, *(POINT *)a4) || !InputConfig::Mouse::RegionFromPoint(*(_QWORD *)a4, &v30, 0LL) )
      {
        goto LABEL_29;
      }
      v15 = (struct tagRECT *)((char *)v13 + 48);
      goto LABEL_28;
    }
  }
  v30 = 0LL;
  v31 = (PERESOURCE *)(W32GetUserSessionState(a1, a2) + 19832);
  ExEnterCriticalRegionAndAcquireResourceShared(*v31);
  v10 = 1;
  v28 = 1;
  if ( !InputConfig::Mouse::RegionFromPoint(*(_QWORD *)a4, &v30, 1LL) )
  {
    goto LABEL_29;
  }
  v15 = v36;
LABEL_28:
  v16 = v30;
  *v15 = *v30;
  v15[1] = v16[1];
  v15[2] = v16[2];
  v15[3] = v16[3];
  v15[4] = v16[4];
  v15[5] = v16[5];
  v15[6] = v16[6];
  v17 = v15 + 8;
  v18 = v16[7];
  v16 += 8;
  v17[-1] = v18;
  *v17 = *v16;
  v17[1] = v16[1];
  v17[2] = v16[2];
  v17[3] = v16[3];
  *(_QWORD *)&v17[4].left = *(_QWORD *)&v16[4].left;
LABEL_29:
  ExReleaseResourceAndLeaveCriticalRegion(*v31);
  v32 = *(struct tagPOINT *)a4;
  CCursorClip::ClipPointToRect(v32, v36, (struct tagPOINT *)a4);
  v26 = 0;
  if ( v8 )
  {
    if ( !v9 )
    {
      if ( v20 != *(_DWORD *)a4 || (v26 = 0, v32.y != *(_DWORD *)(a4 + 4)) )
      {
        v26 = 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v10 = 0;
    v28 = 0;
  }
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    WPP_RECORDER_AND_TRACE_SF_dddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v28,
      v27,
      *(void **)(UserSessionState + 56728),
      v22,
      v23,
      v24,
      v25);
  }
  return v26;
}
