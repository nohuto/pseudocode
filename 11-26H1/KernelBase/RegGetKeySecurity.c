/*
 * XREFs of RegGetKeySecurity @ 0x1800E0050
 * Callers:
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800E03E0 (BaseRegGetKeySecurityOldInternal.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800E05A0 (OpenPredefinedKeyForSpecialAccess.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  __int64 v6; // r8
  HKEY v7; // r14
  LSTATUS KeySecurity; // edi
  unsigned int v9; // r15d
  HANDLE v10; // rsi
  LSTATUS result; // eax
  NTSTATUS UserAndMachineClass; // eax
  HANDLE v13; // rax
  __int64 v14; // rcx
  BOOL v15; // [rsp+30h] [rbp-98h]
  void *v16[2]; // [rsp+38h] [rbp-90h] BYREF
  size_t Size[2]; // [rsp+48h] [rbp-80h] BYREF
  LSTATUS v18; // [rsp+58h] [rbp-70h]
  HANDLE v19; // [rsp+60h] [rbp-68h] BYREF
  HANDLE v20; // [rsp+68h] [rbp-60h]
  HANDLE v21; // [rsp+70h] [rbp-58h]
  __int64 v22; // [rsp+78h] [rbp-50h] BYREF
  HKEY v23; // [rsp+80h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+D0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+D8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v26; // [rsp+E0h] [rbp+18h]
  LPDWORD v27; // [rsp+E8h] [rbp+20h]

  v27 = lpcbSecurityDescriptor;
  v26 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  Handle = hKey;
  *(_OWORD *)v16 = 0LL;
  v19 = 0LL;
  Size[0] = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v15 = hKey == HKEY_CLASSES_ROOT;
  if ( ((unsigned __int64)(hKey + 0x20000000) <= 7
     && (v6 = 239LL, _bittest64(&v6, (unsigned __int64)(hKey + 0x20000000)))
     || hKey == HKEY_PERFORMANCE_TEXT
     || hKey == HKEY_PERFORMANCE_NLSTEXT)
    && (SecurityInformation & 8) != 0 )
  {
    v9 = (SecurityInformation & 7) != 0 ? 16908288 : 0x1000000;
    result = OpenPredefinedKeyForSpecialAccess(hKey, v9, &Handle);
    KeySecurity = result;
    if ( result )
      return result;
    v7 = (HKEY)Handle;
    v20 = Handle;
  }
  else
  {
    v7 = 0LL;
    v20 = 0LL;
    KeySecurity = MapPredefinedHandleInternal(hKey, (HKEY *)&Handle, &v23, (LPWCH *)&v22);
    v9 = 0x2000000;
  }
  v10 = 0LL;
  v21 = 0LL;
  if ( !KeySecurity )
  {
    if ( ((unsigned __int8)Handle & 1) == 0 && (((unsigned __int8)Handle & 2) != 0 || v15) )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, Handle, v9, &v19, (HANDLE *)Size);
      if ( UserAndMachineClass < 0 )
      {
        KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
        goto LABEL_15;
      }
      if ( v19 )
      {
        v13 = (HANDLE)Size[0];
        if ( Size[0] )
        {
          v10 = (HANDLE)Size[0];
          if ( v19 != Handle )
            v10 = v19;
          v21 = v10;
          if ( v15 )
            v13 = v19;
          Handle = v13;
        }
      }
    }
    v16[0] = pSecurityDescriptor;
    v16[1] = (void *)*lpcbSecurityDescriptor;
    if ( ((unsigned __int8)Handle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      {
        *(_OWORD *)Size = 0LL;
        KeySecurity = SafeBaseRegGetKeySecurity(
                        (unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL,
                        SecurityInformationa,
                        v16,
                        Size);
        v18 = KeySecurity;
        if ( !KeySecurity )
        {
          if ( LODWORD(Size[1]) <= LODWORD(v16[1]) && Size[0] )
            memcpy_0(v16[0], (const void *)Size[0], LODWORD(Size[1]));
          else
            KeySecurity = 1783;
        }
        LODWORD(v16[1]) = Size[1];
        if ( Size[0] && (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
          MIDL_user_free_Ext(Size[0]);
        if ( (!KeySecurity || KeySecurity == 234) && LODWORD(v16[1]) > 0x7FFF0000
          || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
        {
          KeySecurity = 13;
          goto LABEL_15;
        }
      }
    }
    else
    {
      KeySecurity = BaseRegGetKeySecurityOldInternal(Handle, SecurityInformationa);
    }
    *lpcbSecurityDescriptor = (DWORD)v16[1];
  }
LABEL_15:
  if ( v10 )
    NtClose(v10);
  if ( v7 )
    RegCloseKey(v7);
  CLOSE_LOCAL_HANDLE_INTERNAL(v23, v22);
  return KeySecurity;
}
