/*
 * XREFs of ?CloudExperienceHostCreateOOBEUserObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?get_HasPreviouslyPaired@MobilityExperienceSettings@ContentManagement@@UEAAJPEAE@Z
 *     ?get_OptedIn@MobilityExperienceSettings@ContentManagement@@UEAAJPEAE@Z
 *     ?get_PairingContext@MobilityExperienceSettings@ContentManagement@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_PhoneLinkEnabled@MobilityExperienceSettings@ContentManagement@@UEAAJPEAE@Z
 *     ?get_SilentPairingContractVersion@MobilityExperienceSettings@ContentManagement@@UEAAJPEAK@Z
 *     ?put_HasPreviouslyPaired@MobilityExperienceSettings@ContentManagement@@UEAAJE@Z
 *     ?put_OptedIn@MobilityExperienceSettings@ContentManagement@@UEAAJE@Z
 *     ?put_PairingContext@MobilityExperienceSettings@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_PhoneLinkEnabled@MobilityExperienceSettings@ContentManagement@@UEAAJE@Z
 *     ?put_SilentPairingContractVersion@MobilityExperienceSettings@ContentManagement@@UEAAJK@Z
 *     ?TryPinYourPhoneAppToTaskbar@MobilityExperienceSettings@ContentManagement@@UEAAJPEAE@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloudExperienceHostCreateOOBEUserObject(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING_HEADER ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv.Reserved.Reserved1 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &GUID_e9309678_18b4_414b_ba7a_2c9a7bcf9684,
               0LL,
               1u,
               &GUID_ef2e1c05_9173_433a_baa2_ada0c25d0b99,
               &ppv.Reserved.Reserved1);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(PVOID, GUID *, GUID *, void **))(*(_QWORD *)ppv.Reserved.Reserved1 + 32LL))(
                 ppv.Reserved.Reserved1,
                 &GUID_9cb89eff_b39e_4d5c_a493_f2171580cc21,
                 &GUID_544fda9d_7c63_4e7b_8600_0f884e6f5955,
                 a3);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 32LL;
  }
  else
  {
    v6 = 31LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  return v5;
}
