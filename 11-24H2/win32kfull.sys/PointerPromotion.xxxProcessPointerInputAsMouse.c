/*
 * XREFs of ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callers:
 *     EditionProcessPointerInputAsMouse
 *     EditionProcessPointerInputAsMouseWithSourceIdentity
 * Callees:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@GAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?DetectPromotionType@@YAKPEBUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?HandleLossOfPrimary@@YAHAEAUtagPOINTER_INFO@@@Z
 *     ?PromoteToMouse@Pointer@InputTraceLogging@@SAXKGKG@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 *     ?WantDirectPromotion@@YAHAEBUtagPOINTER_INFO@@PEAK@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 */

void __fastcall PointerPromotion::xxxProcessPointerInputAsMouse(
        PointerPromotion *this,
        const struct tagPOINTER_INFO *a2,
        unsigned __int16 a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a4)
{
  __int128 v6; // xmm1
  char v7; // r13
  struct tagMOUSE_PROMOTION_ENTRY *v8; // rbx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rdi
  unsigned __int16 pointerId; // si
  __int64 v14; // rcx
  __int16 pointerFlags; // ax
  __int64 UserSessionState; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r14d
  UINT32 frameId; // esi
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // r8
  UINT32 v28; // edx
  tagPOINTER_INFO v29; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+67h] BYREF

  v6 = *((_OWORD *)this + 2);
  v7 = (char)a2;
  v8 = 0LL;
  *(_OWORD *)&v29.pointerType = *(_OWORD *)this;
  v9 = *((_OWORD *)this + 1);
  *(_OWORD *)&v29.ptPixelLocation.x = v6;
  v10 = *((_OWORD *)this + 4);
  *(_OWORD *)&v29.sourceDevice = v9;
  v11 = *((_OWORD *)this + 3);
  *(_OWORD *)&v29.dwTime = v10;
  *(_OWORD *)&v29.ptPixelLocationRaw.x = v11;
  *(_OWORD *)&v29.PerformanceCount = *((_OWORD *)this + 5);
  v12 = W32GetUserSessionState(this) + 17440;
  pointerId = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v29.pointerType, 4));
  InputTraceLogging::Pointer::PromoteToMouse(
    _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v29.pointerType, 8)),
    pointerId,
    0LL,
    a3);
  pointerFlags = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v29.pointerType, 12));
  if ( (pointerFlags & 0x2000) == 0 )
  {
    if ( !(unsigned int)HandleLossOfPrimary(&v29) )
    {
      goto LABEL_31;
    }
    pointerFlags = v29.pointerFlags;
    pointerId = v29.pointerId;
  }
  if ( pointerFlags < 0 )
  {
    UserSessionState = W32GetUserSessionState(v14);
    *(_DWORD *)(UserSessionState + 17728) &= ~8u;
  }
  if ( pointerId != *(_WORD *)v12 || (a3 & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v14) + 17728) & 2) != 0 )
    {
      CancelAutoPromotion(v17);
    }
    v18 = W32GetUserSessionState(v17);
    *(_DWORD *)(v18 + 17728) &= ~8u;
    ResetMousePromotionInfo(pointerId);
  }
  v19 = CoalesceMousePromotionEntry(&v29, a3, a4);
  if ( !v19 )
  {
    v8 = CreateMousePromotionEntry(&v29, v7, a3, a4);
    if ( !v8 )
    {
      frameId = v29.frameId;
LABEL_24:
      if ( !v8 )
      {
        goto LABEL_31;
      }
      goto LABEL_25;
    }
  }
  frameId = v29.frameId;
  *(_QWORD *)(v12 + 272) = v29.hwndTarget;
  *(_DWORD *)(v12 + 4) = frameId;
  if ( v8 )
  {
    v21 = *(unsigned int *)(W32GetUserSessionState(v14) + 17728);
    if ( (v21 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v12 + 288) & 4) != 0 )
      {
        *((_DWORD *)v8 + 16) &= ~1u;
      }
      if ( (*(_DWORD *)(v12 + 288) & 0x10) != 0 )
      {
        *((_DWORD *)v8 + 16) |= 0x40u;
      }
      QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)(v12 + 128), v8);
      if ( (*((_DWORD *)v8 + 5) & 0x40000) != 0 )
      {
        v22 = W32GetUserSessionState(v14);
        *(_DWORD *)(v22 + 17728) &= 0xFFFFFFE9;
      }
      goto LABEL_31;
    }
    v23 = W32GetUserSessionState(v21);
    QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)(v23 + 17456), v8);
  }
  if ( !v19 )
  {
    goto LABEL_24;
  }
LABEL_25:
  v30 = 0;
  v24 = *(unsigned int *)(W32GetUserSessionState(v14) + 17728);
  if ( (v24 & 8) != 0 )
  {
    v25 = W32GetUserSessionState(v24);
    v26 = DetectPromotionType(0LL, *(const struct tagMOUSE_PROMOTION_ENTRY **)(v25 + 17464));
    if ( v26 != 0x10000000 )
    {
      v27 = v26;
      v28 = frameId;
LABEL_30:
      PointerPromotion::xxxPromotePointer((PointerPromotion *)LOWORD(v29.pointerId), v28, v27);
    }
  }
  else if ( (unsigned int)WantDirectPromotion(&v29, &v30) )
  {
    v27 = v30;
    v28 = v29.frameId;
    goto LABEL_30;
  }
LABEL_31:
  xxxProcessMousePromotionQueue(v14);
}
