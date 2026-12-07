/*
 * XREFs of ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     EditionPromotePointer
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?HasPendingPromotion@@YAHXZ
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?PromoteToMouse@Pointer@InputTraceLogging@@SAXKGKG@Z
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

__int64 __fastcall PointerPromotion::xxxPromotePointer(PointerPromotion *this, unsigned int a2, __int64 a3)
{
  unsigned __int16 v4; // di
  unsigned int v5; // r15d
  __int64 v6; // rcx
  __int64 UserSessionState; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  int v15; // r14d
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // ecx
  int v19; // r8d
  __int64 v20; // rax
  struct tagMOUSE_PROMOTION_ENTRY *v21[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+40h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v23; // [rsp+88h] [rbp+48h] BYREF

  v23 = 0LL;
  v21[0] = 0LL;
  v4 = (unsigned __int16)this;
  v22 = a3;
  v5 = a3;
  InputTraceLogging::Pointer::PromoteToMouse(a2, (__int16)this, a3, 0LL);
  if ( !(unsigned int)ValidatePointerPromotion(v4, a2, &v22, &v23, v21) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v6);
  if ( !HasPendingPromotion(v8) )
  {
LABEL_3:
    v10 = v23;
    v11 = v22;
    goto LABEL_4;
  }
  v10 = v23;
  v15 = *((_DWORD *)v23 + 8);
  v16 = W32GetUserSessionState(v9);
  if ( *(_WORD *)(v16 + 17688) != v4 || *(_DWORD *)(v16 + 17692) != v15 )
  {
    ForceCompletePendingPromotion(v17);
    v22 = v5;
    if ( (unsigned int)ValidatePointerPromotion(v4, a2, &v22, &v23, v21) )
    {
      goto LABEL_3;
    }
    return 0LL;
  }
  LOBYTE(v18) = v22;
  v19 = *(_DWORD *)(UserSessionState + 17704);
  if ( (v22 & 0x80000) == 0 )
  {
    v9 = v22 & 0xFFFF00;
    v11 = v9 | ((v19 != 0) + 1) | (*(_DWORD *)(UserSessionState + 17708) != 0 ? 50331648 : 0x1000000);
LABEL_4:
    if ( v11 == 0x10000000 )
    {
      v20 = W32GetUserSessionState(v9);
      *(_DWORD *)(v20 + 17728) |= 8u;
      return 1LL;
    }
    else
    {
      v12 = PromotePointerInternal(v4, v11, v10, v21[0]);
      xxxProcessMousePromotionQueue(v13);
      return v12;
    }
  }
  if ( v19 )
  {
    v18 = v22 >> 1;
  }
  return v18 & 1;
}
