/*
 * XREFs of ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@GAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CoalesceMousePromotionEntry(
        const struct tagPOINTER_INFO *a1,
        char a2,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax

  v7 = *(_QWORD *)(W32GetUserSessionState(a1) + 17464);
  if ( !v7
    || *(_DWORD *)(v7 + 20) != a1->pointerFlags
    || a1->frameId <= *(_DWORD *)(v7 + 36)
    || *(HWND *)(W32GetUserSessionState(v6) + 17712) != a1->hwndTarget
    || (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsSameIdentity(v7 + 44, (__int64)a3) )
  {
    return 0LL;
  }
  *(POINT *)(v7 + 8) = a1->ptPixelLocationRaw;
  *(_DWORD *)(v7 + 36) = a1->frameId;
  v8 = *(_DWORD *)(v7 + 64);
  *(_QWORD *)(v7 + 24) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( (v8 & 8) == 0 && (a2 & 4) != 0 )
  {
    v8 |= 8u;
    *(_DWORD *)(v7 + 64) = v8;
  }
  if ( (v8 & 0x10) == 0 && (a2 & 8) != 0 )
  {
    *(_DWORD *)(v7 + 64) = v8 | 0x10;
  }
  return 1LL;
}
