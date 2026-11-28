/*
 * XREFs of ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x1803A91A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1803A9028 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::GetLastUsedItemIndex(
        __int64 a1,
        HSTRING a2,
        __int64 *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  signed int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS ValueW; // eax
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, _QWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **); // rbx
  const WCHAR *v16; // rax
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 pvData; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    pvData = 0LL;
    pcbData = 8;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ValueW = RegGetValueW(*(HKEY *)(a1 + 40), 0LL, StringRawBuffer, 0x48u, 0LL, &pvData, &pcbData);
    HashOfControlItem = ValueW;
    if ( ValueW > 0 )
      HashOfControlItem = (unsigned __int16)ValueW | 0x80070000;
    if ( HashOfControlItem >= 0 )
    {
      v12 = *a3;
      v21 = 0;
      v13 = 0;
      HashOfControlItem = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v12 + 56))(a3, &v21);
      if ( HashOfControlItem >= 0 )
      {
        if ( !v21 )
          goto LABEL_17;
        do
        {
          if ( v13 )
            break;
          if ( HashOfControlItem < 0 )
            return (unsigned int)HashOfControlItem;
          v14 = *a3;
          v18 = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **))(v14 + 48);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          HashOfControlItem = v15(a3, v4, &v18);
          if ( HashOfControlItem >= 0 )
          {
            v20 = 0LL;
            HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                                  v18,
                                  &v20);
            if ( HashOfControlItem >= 0 && v20 == pvData )
            {
              *a4 = v4;
              v13 = 1;
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          ++v4;
        }
        while ( v4 < v21 );
        if ( HashOfControlItem >= 0 && !v13 )
        {
LABEL_17:
          v16 = WindowsGetStringRawBuffer(a2, 0LL);
          RegDeleteValueW(*(HKEY *)(a1 + 40), v16);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)HashOfControlItem;
}
