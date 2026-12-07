/*
 * XREFs of ?PopulateMousePromotionEntry@@YAXPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall PopulateMousePromotionEntry(
        struct tagMOUSE_PROMOTION_ENTRY *a1,
        const struct tagPOINTER_INFO *a2,
        char a3,
        char a4,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a5)
{
  UINT32 frameId; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx

  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = a2->ptPixelLocationRaw;
  *((_DWORD *)a1 + 4) = a2->pointerType;
  *((_DWORD *)a1 + 5) = a2->pointerFlags;
  frameId = a2->frameId;
  *((_DWORD *)a1 + 8) = frameId;
  *((_DWORD *)a1 + 9) = frameId;
  *((_WORD *)a1 + 20) = a3 & 0x7F;
  v7 = *((_DWORD *)a1 + 16) | 1;
  *((_DWORD *)a1 + 16) = v7;
  v8 = v7;
  if ( (a4 & 1) != 0 )
  {
    v9 = v7 | 2;
    *((_DWORD *)a1 + 16) = v9;
    v8 = v9;
    if ( (a4 & 2) != 0 )
    {
      v8 = v9 | 4;
      *((_DWORD *)a1 + 16) = v9 | 4;
    }
  }
  if ( (a4 & 4) != 0 )
  {
    v8 |= 8u;
    *((_DWORD *)a1 + 16) = v8;
  }
  if ( (a4 & 8) != 0 )
  {
    *((_DWORD *)a1 + 16) = v8 | 0x10;
  }
  *((_QWORD *)a1 + 3) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_OWORD *)((char *)a1 + 44) = *(_OWORD *)a5;
    *((_DWORD *)a1 + 15) = *((_DWORD *)a5 + 4);
  }
}
