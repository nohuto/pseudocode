/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18030D3FC
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030CFD4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x18030AC8C (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18030B068 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18030CCCC (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030E730 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IExtensionList **a5,
        unsigned int *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  struct IExtensionList *v11; // rbx
  __int64 (__fastcall *v12)(struct IExtensionList *, void *, struct _tagpropertykey *, __int64, int, _QWORD, SharingUI **); // rdi
  struct IExtensionList *v13; // rcx
  SharingUI *v15; // [rsp+40h] [rbp-40h] BYREF
  struct IExtensionList *v16; // [rsp+48h] [rbp-38h] BYREF
  void *v17; // [rsp+50h] [rbp-30h] BYREF
  struct _tagpropertykey v18; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+6Ch] [rbp-14h]

  v17 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v10 = SharingUI::_CreateConditionHelper((__int64)this, 2, v9, 1, &v17);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v10 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v16);
    if ( v10 >= 0 )
    {
      v11 = v16;
      v15 = 0LL;
      v19 = -1;
      v18 = PKEY_AppContract_Relevance;
      v12 = *(__int64 (__fastcall **)(struct IExtensionList *, void *, struct _tagpropertykey *, __int64, int, _QWORD, SharingUI **))(*(_QWORD *)v16 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = v12(v11, v17, &v18, 1LL, 5, 0LL, &v15);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, SharingUI *, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 63)
                                                                                                  + 64LL))(
                *((_QWORD *)this + 63),
                v15,
                8LL,
                a4);
        if ( v10 >= 0 )
        {
          v13 = v15;
          if ( v15 )
          {
            (*(void (__fastcall **)(SharingUI *))(*(_QWORD *)v15 + 8LL))(v15);
            v13 = v15;
          }
          *a5 = v13;
          v10 = SharingUI::_SyncAppSectionVisibility(v13, a4, a6);
          if ( *a6 )
            ApplyAutomationIDToListItems(a4, L"MFUAppListTile");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}
