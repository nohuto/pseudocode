/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x18032BFC4
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18032C040 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x18032D820 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x180330940 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x180331D98 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180332718 (-_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ @ 0x1803334E4 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803337A0 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x180333AD4 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147316575;
  if ( a2 < a1[1] )
  {
    v5 = *(_QWORD *)(*a1 + 8 * a2);
    v4 = 0;
    if ( *a3 != v5 )
    {
      if ( v5 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * a2));
      v7 = *a3;
      *a3 = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return v4;
}
