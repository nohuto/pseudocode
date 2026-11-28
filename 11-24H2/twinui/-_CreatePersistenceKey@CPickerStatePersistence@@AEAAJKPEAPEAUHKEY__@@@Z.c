/*
 * XREFs of ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802C1570
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1802C1028 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1802C114C (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1802C184C (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18038C648 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::_CreatePersistenceKey(LPCWSTR *this, __int64 a2, HKEY *a3)
{
  signed int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS Key; // eax
  HKEY *dwOptions; // [rsp+20h] [rbp-40h]
  CallerIdentity *v11; // [rsp+50h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-8h] BYREF
  HKEY v13; // [rsp+90h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, (void **)&v11);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(
                    v11,
                    0LL,
                    (const unsigned __int16 *)0x2001F,
                    (unsigned int)&hKey,
                    dwOptions);
    if ( StateHandle >= 0 )
    {
      phkResult = 0LL;
      v6 = RegCreateKeyExW(hKey, L"PersistedPickerData", 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, 0LL);
      StateHandle = v6;
      if ( v6 > 0 )
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        v13 = 0LL;
        v7 = RegCreateKeyExW(phkResult, this[1], 0, 0LL, 0, 0x2001Fu, 0LL, &v13, 0LL);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          Key = RegCreateKeyExW(v13, this[2], 0, 0LL, 0, 0x2001Fu, 0LL, a3, 0LL);
          StateHandle = Key;
          if ( Key > 0 )
            StateHandle = (unsigned __int16)Key | 0x80070000;
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v13);
      }
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
    }
    CloseState(v11);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return (unsigned int)StateHandle;
}
