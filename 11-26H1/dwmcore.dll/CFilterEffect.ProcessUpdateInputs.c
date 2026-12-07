/*
 * XREFs of ?ProcessUpdateInputs@CFilterEffect@@AEAAJAEBV?$unordered_map@IUInput@CFilterEffect@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIUInput@CFilterEffect@@@std@@@4@@std@@@Z
 * Callers:
 *     ?OnUpdateIdChanged@CFilterEffect@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GInternalFilterInput@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3713776952@@@details@wil@@QEAA_NXZ
 *     ?Add@?$CMap@IPEAVInternalFilterInput@@V?$CMapEqualHelper@IPEAVInternalFilterInput@@@@@@QEAAHAEBIAEBQEAVInternalFilterInput@@@Z
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?RemoveRange@?$CMap@IPEAVInternalFilterInput@@V?$CMapEqualHelper@IPEAVInternalFilterInput@@@@@@QEAAHHH@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?Update@InternalFilterInput@@QEAAXIAEBUtagRECT@@PEAVCResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterEffect::ProcessUpdateInputs(CResource *this, __int64 a2)
{
  unsigned int v2; // r12d
  struct CResource **v3; // rsi
  __int64 **v5; // rdi
  __int64 *v6; // rbx
  int Key; // eax
  char IsEnabled; // al
  char *v9; // rcx
  int v10; // eax
  int v11; // edx
  char *v12; // rsi
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  struct CResource **v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0LL;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = *(__int64 ***)(a2 + 8);
    v6 = *v5;
    while ( 1 )
    {
      if ( v6 == (__int64 *)v5 )
      {
        goto LABEL_26;
      }
      Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
              (__int64)this + 312,
              (_DWORD *)v6 + 4);
      v3 = Key == -1 ? 0LL : *(struct CResource ***)(*((_QWORD *)this + 40) + 8LL * Key);
      if ( (v6[4] & 2) != 0 )
      {
        break;
      }
      if ( v3 )
      {
        CResource::UnRegisterNotifierInternal(this, v3[3]);
        InternalFilterInput::Update(
          (InternalFilterInput *)v3,
          *((_DWORD *)v6 + 8),
          (const struct tagRECT *)((char *)v6 + 36),
          (struct CResource *)v6[3]);
      }
      else
      {
        v12 = (char *)operator new(0x20uLL);
        if ( !v12 )
        {
          v3 = 0LL;
          v15 = 738;
          goto LABEL_25;
        }
        v13 = v6[3];
        *(_DWORD *)v12 = *((_DWORD *)v6 + 8);
        *(_OWORD *)(v12 + 4) = *(_OWORD *)((char *)v6 + 36);
        *((_QWORD *)v12 + 3) = v13;
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
        v17 = (struct CResource **)v12;
        v14 = CMap<unsigned int,InternalFilterInput *,CMapEqualHelper<unsigned int,InternalFilterInput *>>::Add(
                (__int64)this + 312,
                (_DWORD *)v6 + 4,
                &v17);
        v3 = v17;
        if ( !v14 )
        {
          v15 = 741;
LABEL_25:
          v2 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, v15, 0LL);
          CFilterEffect::EmptyFilterInputMap(this);
          goto LABEL_26;
        }
      }
      CResource::RegisterNotifier(this, v3[3]);
LABEL_23:
      v6 = (__int64 *)*v6;
      v3 = 0LL;
    }
    if ( !v3 )
    {
      goto LABEL_23;
    }
    CResource::UnRegisterNotifierInternal(this, v3[3]);
    v3[3] = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_3713776952>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3713776952>::GetImpl'::`2'::impl);
    v9 = (char *)this + 312;
    if ( IsEnabled )
    {
      v10 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
              (__int64)v9,
              (_DWORD *)v6 + 4);
      if ( v10 == -1 )
      {
LABEL_14:
        InternalFilterInput::`scalar deleting destructor'((InternalFilterInput *)v3);
        goto LABEL_23;
      }
      v11 = v10;
    }
    else
    {
      v11 = *((_DWORD *)v6 + 4);
    }
    CMap<unsigned int,InternalFilterInput *,CMapEqualHelper<unsigned int,InternalFilterInput *>>::RemoveRange(
      (__int64)v9,
      v11);
    goto LABEL_14;
  }
LABEL_26:
  if ( v3 )
  {
    InternalFilterInput::`scalar deleting destructor'((InternalFilterInput *)v3);
  }
  return v2;
}
