/*
 * XREFs of ?GetEntitlement@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@000E0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEntitlementInternal@AppManager@ContentManagement@@AEAAJPEAUHSTRING__@@000E0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::AppManager::GetEntitlement(
        RTL_SRWLOCK *this,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        char a6,
        HSTRING a7)
{
  int EntitlementInternal; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  EntitlementInternal = ContentManagement::AppManager::GetEntitlementInternal(this - 6, a2, a3, a4, a5, a6, a7);
  v8 = EntitlementInternal;
  if ( EntitlementInternal >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    52LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)EntitlementInternal);
  return v8;
}
