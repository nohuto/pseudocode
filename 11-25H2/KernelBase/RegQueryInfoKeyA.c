/*
 * XREFs of RegQueryInfoKeyA @ 0x180047A60
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x180139F90 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483C0 (BaseRegQueryInfoKeyOldInternal.c)
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyA(
        HKEY hKey,
        LPSTR lpClass,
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
  ULONG InfoKeyOldInternal; // edi
  DWORD *v15; // r14
  unsigned __int64 v16; // rax
  UNICODE_STRING *p_SourceString; // r15
  unsigned __int64 v18; // r13
  USHORT Length; // ax
  USHORT v21; // ax
  NTSTATUS v22; // eax
  ULONG v23; // [rsp+50h] [rbp-B8h]
  DWORD v24; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v27; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING *v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  DWORD *v31; // [rsp+80h] [rbp-88h]
  __int128 v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  _STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING SourceString; // [rsp+B8h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+8h] BYREF
  LPSTR v38; // [rsp+118h] [rbp+10h]
  LPDWORD v39; // [rsp+120h] [rbp+18h]
  __int64 v40; // [rsp+128h] [rbp+20h] BYREF

  v39 = lpcchClass;
  v38 = lpClass;
  KeyHandle = hKey;
  SourceString = 0LL;
  DestinationString = 0LL;
  v27 = 0;
  v25 = 0;
  LODWORD(v28) = 0;
  LODWORD(v40) = 0;
  v26 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v24 = 0;
  v32 = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKeyOldInternal = MapPredefinedHandleInternal(hKey, &KeyHandle, &v34, &v33);
  v23 = InfoKeyOldInternal;
  if ( !InfoKeyOldInternal )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = (DWORD *)((unsigned __int64)&v24 & -(__int64)(lpcbMaxClassLen != 0LL));
    v16 = ((unsigned __int64)&v26 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL);
    v31 = (DWORD *)v16;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v32;
      v29 = (UNICODE_STRING *)&v32;
      *((_QWORD *)&v32 + 1) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !*((_QWORD *)&v32 + 1) )
      {
        InfoKeyOldInternal = 14;
LABEL_50:
        v23 = InfoKeyOldInternal;
        goto LABEL_34;
      }
      LODWORD(v32) = 34078720;
      InfoKeyOldInternal = 0;
      v16 = (unsigned __int64)v31;
    }
    else
    {
      p_SourceString = &SourceString;
      v29 = &SourceString;
    }
    v18 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKeyOldInternal = BaseRegQueryInfoKeyOldInternal(
                             KeyHandle,
                             (__int64)v15,
                             (__int64)&v28,
                             (__int64)&v40,
                             (__int64)&v26,
                             v16,
                             (__int64)&v30);
      v23 = InfoKeyOldInternal;
LABEL_11:
      v25 >>= 1;
      if ( v15 )
        v24 >>= 1;
      LODWORD(v40) = (unsigned int)v40 >> 1;
      Length = p_SourceString->Length;
      if ( p_SourceString->Length >= 2u )
      {
        Length -= 2;
        p_SourceString->Length = Length;
      }
      if ( !InfoKeyOldInternal && lpClass && *lpcchClass )
      {
        v21 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v21 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v21;
        DestinationString.Buffer = lpClass;
        v22 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        InfoKeyOldInternal = RtlNtStatusToDosError(v22);
        v23 = InfoKeyOldInternal;
      }
      else if ( lpcchClass )
      {
        if ( Length )
          *lpcchClass = Length >> 1;
        else
          *lpcchClass = 0;
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v27;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v25;
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v24;
      if ( lpcValues )
        *lpcValues = v28;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v40;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v26;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = HIDWORD(v26);
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = (struct _FILETIME)v30;
      goto LABEL_34;
    }
    if ( !(unsigned __int8)((__int64 (*)(void))IsBaseRegCloseKeyPresent)() )
      goto LABEL_11;
    v15 = &v24;
    v31 = &v24;
    InfoKeyOldInternal = RemoteRegQueryInfoKeyWrapper(
                           v18 & 0xFFFFFFFFFFFFFFFEuLL,
                           p_SourceString,
                           &v27,
                           &v25,
                           &v24,
                           &v28,
                           &v40,
                           &v26,
                           (char *)&v26 + 4,
                           &v30);
    v23 = InfoKeyOldInternal;
    if ( (InfoKeyOldInternal && InfoKeyOldInternal != 234 || v25 <= 0x7FFF0000)
      && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || v24 <= 0x7FFF0000)
      && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || (unsigned int)v40 <= 0x7FFF0000)
      && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || (unsigned int)v26 <= 0x7FFF0000)
      && (InfoKeyOldInternal && InfoKeyOldInternal != 234 || HIDWORD(v26) <= 0x7FFF0000) )
    {
      if ( !InfoKeyOldInternal )
      {
        LODWORD(v29) = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v18 & 0xFFFFFFFFFFFFFFFEuLL, &v29)
            && (unsigned int)((_DWORD)v29 - 5) > 5 )
          {
            LODWORD(v40) = 2 * v40;
            LODWORD(v26) = 2 * v26;
          }
        }
      }
      goto LABEL_11;
    }
    InfoKeyOldInternal = 13;
    goto LABEL_50;
  }
LABEL_34:
  if ( *((_QWORD *)&v32 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v32 + 1));
    InfoKeyOldInternal = v23;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v34, v33);
  return InfoKeyOldInternal;
}
