/*
 * XREFs of ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??0CSearchSuggestionsProvider@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIServiceProvider@@UIWeakReferenceSource@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(
        __int64 *a1)
{
  void *v2; // rax
  int CanCastTo; // edi
  IUnknown *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  char v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(160LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( v2 )
  {
    v4 = (IUnknown *)CSearchSuggestionsProvider::CSearchSuggestionsProvider((CSearchSuggestionsProvider *)v2);
    v12 = 0LL;
    v5 = (__int64)v4;
    CanCastTo = CSearchSuggestionsProvider::RuntimeClassInitialize(v4, v6, v7, v8);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v5;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IServiceProvider,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::CanCastTo(
                      v5,
                      v10,
                      (__int64)a1);
        if ( CanCastTo >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
        }
      }
    }
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IUnknown,Microsoft::WRL::FtmBase>::Release(v5);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return (unsigned int)CanCastTo;
}
