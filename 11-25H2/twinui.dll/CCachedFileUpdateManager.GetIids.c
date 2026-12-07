/*
 * XREFs of ?GetIids@CCachedFileUpdateManager@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WBEA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ?FillArrayWithIid@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@U?$CloakedIid@UIPickerPrivateInitialization@@@23@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 */

__int64 __fastcall CCachedFileUpdateManager::GetIids(
        CCachedFileUpdateManager *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // rdx
  struct _GUID *v9; // r8
  CCachedFileUpdateManager *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x30uLL);
  if ( v7 )
  {
    LODWORD(v11) = 0;
    Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>::FillArrayWithIid(
      v6,
      (unsigned int *)&v11,
      (__int64)v7);
    v8 = (unsigned int)((_DWORD)v11 + 1);
    v9[(unsigned int)v11] = GUID_00000038_0000_0000_c000_000000000046;
    v9[v8] = GUID_c7dd6874_0ec8_4b18_8e97_8205de94caec;
    *a2 = 3;
    *a3 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
