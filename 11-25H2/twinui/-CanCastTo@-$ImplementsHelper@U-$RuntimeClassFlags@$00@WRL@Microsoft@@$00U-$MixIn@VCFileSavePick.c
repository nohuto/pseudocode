/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIWeakReferenceSource@@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028A34C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@23@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180291E10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180291E10.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18028A26C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UIHostedV.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  const struct _GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r11
  const struct _GUID *v12; // r10

  if ( InlineIsEqualGUID(a2, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b) )
    goto LABEL_2;
  if ( InlineIsEqualGUID(v2, &GUID_130a644e_4409_49a4_bff6_c0e3b5ed0ddb) )
  {
    *v6 = v7 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(v5, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v10 = v11;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v9, &GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284) )
    {
LABEL_2:
      *v3 = v4;
      return 0LL;
    }
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::CanCastTo(
             v4 + 8,
             v12);
  }
  return result;
}
