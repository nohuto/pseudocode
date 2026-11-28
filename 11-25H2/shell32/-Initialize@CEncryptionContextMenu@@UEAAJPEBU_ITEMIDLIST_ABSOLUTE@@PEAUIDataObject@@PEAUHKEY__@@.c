/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803F2000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x1803F259C (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1803F2750 (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 *     EdpGetEdpEnforcementLevel2 @ 0x1803F28EC (EdpGetEdpEnforcementLevel2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  signed int v6; // esi
  DWORD v7; // ebx
  BOOL BoolValueFromHKCUHKLM; // edi
  NTSTATUS EdpEnforcementLevel2; // eax
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int KeyInfo; // eax
  __int64 v13; // r8
  char IsFirstFileOnEncryptableVolume; // al
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v6 = 1;
  v7 = SHRestricted(REST_NOENCRYPTION);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  v17 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v17);
  RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( *((_BYTE *)this + 80) || v7 || !BoolValueFromHKCUHKLM || v17 )
  {
    *((_BYTE *)this + 80) = 1;
  }
  else
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v18) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 56LL))(v18, (char *)this + 48) >= 0 )
    {
      v19 = 0LL;
      v10 = v18;
      v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v11(v10, 0LL, &v19) >= 0 )
      {
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, 0x2000LL, &v17) >= 0
          && (v17 & 0x2000) != 0
          && (v16 = v19,
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16),
              (int)CEncryptionContextMenu::_StoreItemPath((char *)this - 8, &v16) >= 0) )
        {
          v16 = 0LL;
          KeyInfo = EfsClientGetKeyInfo((char *)this + 96, 2LL, &v16);
          v6 = KeyInfo;
          if ( KeyInfo > 0 )
            v6 = (unsigned __int16)KeyInfo | 0x80070000;
          if ( v6 >= 0 )
          {
            v13 = v16;
            if ( (unsigned int)(**(_DWORD **)(v16 + 8) - 5) > 1 )
            {
              *((_BYTE *)this + 81) = 1;
              IUnknown_Set((IUnknown **)this + 11, a3);
              v6 = 0;
              v13 = v16;
            }
            EfsClientFreeKeyInfo(v13);
          }
        }
        else
        {
          IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(
                                             (char *)this - 8,
                                             &v18);
          *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
          if ( IsFirstFileOnEncryptableVolume )
          {
            IUnknown_Set((IUnknown **)this + 11, a3);
            v6 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  return (unsigned int)v6;
}
