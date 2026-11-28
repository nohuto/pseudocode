/*
 * XREFs of RegQueryInfoKeyW @ 0x18006DDF0
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18006C230 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     SHRegQueryInfoUSKeyW @ 0x18006DBD0 (SHRegQueryInfoUSKeyW.c)
 *     DeletePackageFullName @ 0x18011EEB8 (DeletePackageFullName.c)
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 *     TelpReadUsersPolicySetting @ 0x18015F848 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  LSTATUS InfoKeyOldInternal; // edi
  LPDWORD v15; // r12
  unsigned int *v16; // r14
  LPDWORD v17; // r13
  unsigned __int64 v18; // r15
  DWORD v20; // eax
  unsigned int v21; // [rsp+50h] [rbp-88h] BYREF
  DWORD v22; // [rsp+54h] [rbp-84h] BYREF
  __int64 v23; // [rsp+58h] [rbp-80h] BYREF
  DWORD v24; // [rsp+60h] [rbp-78h] BYREF
  DWORD v25; // [rsp+64h] [rbp-74h] BYREF
  int v26; // [rsp+68h] [rbp-70h] BYREF
  __int128 v27; // [rsp+70h] [rbp-68h] BYREF
  LSTATUS v28; // [rsp+80h] [rbp-58h]
  __int64 v29; // [rsp+88h] [rbp-50h] BYREF
  __int64 v30; // [rsp+90h] [rbp-48h] BYREF
  HKEY v31; // [rsp+98h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+8h] BYREF
  LPDWORD v33; // [rsp+F0h] [rbp+18h]
  __int64 v34; // [rsp+F8h] [rbp+20h] BYREF

  v33 = lpcchClass;
  KeyHandle = hKey;
  v27 = 0LL;
  v24 = 0;
  v22 = 0;
  v25 = 0;
  LODWORD(v34) = 0;
  v23 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v21 = 0;
  if ( !lpReserved && (!lpClass || lpcchClass) )
  {
    InfoKeyOldInternal = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v31, (LPWCH *)&v30);
    if ( !InfoKeyOldInternal )
    {
      if ( !lpClass && lpcchClass )
        *lpcchClass = 0;
      v15 = lpcbMaxClassLen;
      v16 = (unsigned int *)((unsigned __int64)&v21 & -(__int64)(lpcbMaxClassLen != 0LL));
      v17 = lpcbSecurityDescriptor;
      LOWORD(v27) = 0;
      if ( lpcchClass && *lpcchClass )
      {
        WORD1(v27) = 2 * *(_WORD *)lpcchClass;
        *((_QWORD *)&v27 + 1) = lpClass;
      }
      else
      {
        WORD1(v27) = 0;
        *((_QWORD *)&v27 + 1) = 0LL;
      }
      v18 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        InfoKeyOldInternal = BaseRegQueryInfoKeyOldInternal(
                               KeyHandle,
                               (unsigned __int64)&v21 & -(__int64)(lpcbMaxClassLen != 0LL),
                               (__int64)&v25,
                               (__int64)&v34,
                               (__int64)&v23,
                               (PULONG)(((unsigned __int64)&v23 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL)),
                               (__int64)&v29);
LABEL_11:
        v22 >>= 1;
        if ( v16 )
          v21 >>= 1;
        LODWORD(v34) = (unsigned int)v34 >> 1;
        if ( lpcchClass )
        {
          if ( (_WORD)v27 )
          {
            if ( (unsigned __int16)v27 >> 1 )
              v20 = ((unsigned __int16)v27 >> 1) - 1;
            else
              v20 = 0;
            *lpcchClass = v20;
          }
          else
          {
            *lpcchClass = 0;
          }
        }
        if ( lpcSubKeys )
          *lpcSubKeys = v24;
        if ( lpcbMaxSubKeyLen )
          *lpcbMaxSubKeyLen = v22;
        if ( v15 )
          *v15 = v21;
        if ( lpcValues )
          *lpcValues = v25;
        if ( lpcbMaxValueNameLen )
          *lpcbMaxValueNameLen = v34;
        if ( lpcbMaxValueLen )
          *lpcbMaxValueLen = v23;
        if ( v17 )
          *v17 = HIDWORD(v23);
        if ( lpftLastWriteTime )
          *lpftLastWriteTime = (struct _FILETIME)v29;
        goto LABEL_30;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(((unsigned __int64)&v23 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL)) )
      {
        InfoKeyOldInternal = 50;
        goto LABEL_11;
      }
      InfoKeyOldInternal = RemoteRegQueryInfoKeyWrapper(
                             v18 & 0xFFFFFFFFFFFFFFFEuLL,
                             &v27,
                             &v24,
                             &v22,
                             &v21,
                             &v25,
                             &v34,
                             &v23,
                             (char *)&v23 + 4,
                             &v29);
      v28 = InfoKeyOldInternal;
      if ( (InfoKeyOldInternal && InfoKeyOldInternal != 234 || v22 <= 0x7FFF0000)
        && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || v21 <= 0x7FFF0000)
        && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || (unsigned int)v34 <= 0x7FFF0000)
        && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || (unsigned int)v23 <= 0x7FFF0000)
        && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || HIDWORD(v23) <= 0x7FFF0000) )
      {
        v16 = &v21;
        if ( !InfoKeyOldInternal )
        {
          v26 = 0;
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
          {
            if ( !(unsigned int)BaseRegGetVersion(v18 & 0xFFFFFFFFFFFFFFFEuLL, &v26) && (unsigned int)(v26 - 5) > 5 )
            {
              LODWORD(v34) = 2 * v34;
              LODWORD(v23) = 2 * v23;
            }
          }
        }
        goto LABEL_11;
      }
      InfoKeyOldInternal = 13;
    }
LABEL_30:
    CLOSE_LOCAL_HANDLE_INTERNAL(v31, v30);
    return InfoKeyOldInternal;
  }
  return 87;
}
