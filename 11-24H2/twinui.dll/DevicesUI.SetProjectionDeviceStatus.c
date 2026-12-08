/*
 * XREFs of ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z
 * Callers:
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z
 */

__int64 __fastcall DevicesUI::SetProjectionDeviceStatus(
        CCollapsibleDeviceList **this,
        const unsigned __int16 *a2,
        __int64 a3,
        char a4,
        unsigned int a5)
{
  char v5; // di
  int v8; // ebx
  unsigned __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  unsigned __int16 *v12; // [rsp+30h] [rbp-20h] BYREF
  HSTRING_HEADER v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v14; // [rsp+88h] [rbp+38h] BYREF

  v5 = a3;
  memset(&v13, 0, sizeof(v13));
  if ( a4 )
  {
    v12 = 0LL;
    v8 = -2147467259;
    v14 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            a5,
            a3,
            (const unsigned __int16 **)&v12,
            &v14) )
    {
      goto LABEL_6;
    }
    v9 = v14;
    v10 = v12;
  }
  else
  {
    v9 = -1LL;
    v10 = (unsigned __int16 *)&pszDefault;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         (char *)v10,
         v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    CCollapsibleDeviceList::SetStatus(this[56], a2, (const unsigned __int16 *)v13.Reserved.Reserved1, v5);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v13);
  return (unsigned int)v8;
}
