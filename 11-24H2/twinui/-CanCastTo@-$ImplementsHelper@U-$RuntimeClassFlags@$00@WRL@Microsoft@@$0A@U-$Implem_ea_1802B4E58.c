/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCFilePicker@@@Details@23@UIWeakReferenceSource@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B4E58
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B7520 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicke.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CFilePicker>,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  const struct _GUID *v7; // r9
  __int64 v8; // r10
  __int64 result; // rax
  const struct _GUID *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r10
  const struct _GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r10

  if ( InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
LABEL_11:
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_4dc10e42_52e7_46da_8ae8_92a4e8afe20c)
    || InlineIsEqualGUID(v5, &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00) )
  {
    *v6 = v8;
LABEL_4:
    result = 0LL;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v10, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1) )
  {
    *v11 = v12 + 8;
    goto LABEL_4;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
    goto LABEL_11;
  if ( InlineIsEqualGUID(v13, &GUID_c7dd6874_0ec8_4b18_8e97_8205de94caec) )
  {
    *v14 = v15 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
