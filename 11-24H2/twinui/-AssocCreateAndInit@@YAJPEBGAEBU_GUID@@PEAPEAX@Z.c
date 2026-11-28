/*
 * XREFs of ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180123A04
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18012492C (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18037AC14 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AssocCreateAndInit(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  CLSID v7; // [rsp+30h] [rbp-18h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = CLSID_QueryAssociations;
  v5 = AssocCreate(&v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           a1,
           0LL,
           0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v8)(v8, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
