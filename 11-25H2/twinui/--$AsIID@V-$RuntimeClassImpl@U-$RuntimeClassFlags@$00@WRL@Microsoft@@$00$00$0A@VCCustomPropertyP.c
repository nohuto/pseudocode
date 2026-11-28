/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8A9C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD060 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPro.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>>(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  const struct _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const struct _GUID *v6; // rcx
  const struct _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  const struct _GUID *v10; // rcx
  __int64 v11; // r9
  _QWORD *v12; // r10
  __int64 v13; // r8
  int v14; // ebx
  const struct _GUID *v15; // rcx
  _QWORD *v16; // r10
  __int64 v17; // r9
  _QWORD *v18; // r10

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    {
      *v8 = v9;
LABEL_11:
      v14 = 0;
      goto LABEL_16;
    }
    if ( InlineIsEqualGUID(v7, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      v13 = v11 + 8;
      v14 = 0;
      *v12 = v11 + 8;
    }
    else
    {
      v14 = -2147467262;
      v13 = 0LL;
    }
    if ( v14 == -2147467262 )
    {
      if ( InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        *v16 = v9;
        goto LABEL_11;
      }
      if ( InlineIsEqualGUID(v15, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
      {
        v13 = v17 + 8;
        v14 = 0;
        *v18 = v17 + 8;
      }
      else
      {
        v14 = -2147467262;
      }
    }
    v9 = v13;
    if ( v14 < 0 )
      return (unsigned int)v14;
LABEL_16:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    return (unsigned int)v14;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
