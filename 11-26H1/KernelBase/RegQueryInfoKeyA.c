/*
 * XREFs of RegQueryInfoKeyA @ 0x18011B690
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1801431C0 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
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
  __int64 v14; // rcx
  LSTATUS v15; // edi
  ULONG *v16; // r14
  ULONG *LengthNeeded; // rdi
  UNICODE_STRING *p_SourceString; // r15
  unsigned __int64 v19; // r13
  USHORT Length; // ax
  USHORT v21; // ax
  NTSTATUS v22; // eax
  DWORD v24; // [rsp+50h] [rbp-A8h] BYREF
  DWORD v25; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A0h] BYREF
  DWORD v27; // [rsp+60h] [rbp-98h] BYREF
  _DWORD v28[5]; // [rsp+64h] [rbp-94h] BYREF
  __int64 v29; // [rsp+78h] [rbp-80h] BYREF
  UNICODE_STRING SourceString; // [rsp+80h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-68h] BYREF
  HKEY v32; // [rsp+98h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+100h] [rbp+8h] BYREF
  LPSTR v36; // [rsp+108h] [rbp+10h]
  LPDWORD v37; // [rsp+110h] [rbp+18h]
  __int64 v38; // [rsp+118h] [rbp+20h] BYREF

  v37 = lpcchClass;
  v36 = lpClass;
  KeyHandle = hKey;
  v34 = 0LL;
  DestinationString = 0LL;
  v27 = 0;
  v25 = 0;
  v28[0] = 0;
  LODWORD(v38) = 0;
  v26 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v24 = 0;
  SourceString = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  v15 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v32, (LPWCH *)&v31);
  if ( !v15 )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v16 = (ULONG *)((unsigned __int64)&v24 & -(__int64)(lpcbMaxClassLen != 0LL));
    LengthNeeded = (ULONG *)(((unsigned __int64)&v26 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL));
    if ( lpClass && *lpcchClass )
    {
      SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !SourceString.Buffer )
      {
        v15 = 14;
        goto LABEL_69;
      }
      p_SourceString = &SourceString;
      *(_DWORD *)&SourceString.Length = 34078720;
    }
    else
    {
      p_SourceString = (UNICODE_STRING *)&v34;
      LODWORD(v34) = 0;
      *((_QWORD *)&v34 + 1) = 0LL;
    }
    *(_QWORD *)&v28[1] = p_SourceString;
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
      {
        v15 = RemoteRegQueryInfoKeyWrapper(
                v19 & 0xFFFFFFFFFFFFFFFEuLL,
                p_SourceString,
                &v27,
                &v25,
                &v24,
                v28,
                &v38,
                &v26,
                (char *)&v26 + 4,
                &v29);
        v28[3] = v15;
        if ( (!v15 || v15 == 234) && v25 > 0x7FFF0000
          || (!v15 || v15 == 234) && v24 > 0x7FFF0000
          || (!v15 || v15 == 234) && (unsigned int)v38 > 0x7FFF0000
          || (!v15 || v15 == 234) && (unsigned int)v26 > 0x7FFF0000
          || (!v15 || v15 == 234) && HIDWORD(v26) > 0x7FFF0000 )
        {
          v15 = 13;
          goto LABEL_69;
        }
        v16 = &v24;
        if ( !v15 )
        {
          v28[1] = 0;
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
          {
            if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v28[1])
              && (unsigned int)(v28[1] - 5) > 5 )
            {
              LODWORD(v38) = 2 * v38;
              LODWORD(v26) = 2 * v26;
            }
          }
        }
      }
      else
      {
        v15 = 50;
      }
    }
    else
    {
      v15 = BaseRegQueryInfoKeyOldInternal(
              KeyHandle,
              (__int64)p_SourceString,
              &v27,
              &v25,
              v16,
              v28,
              &v38,
              &v26,
              LengthNeeded,
              &v29);
    }
    v25 >>= 1;
    if ( v16 )
      v24 >>= 1;
    LODWORD(v38) = (unsigned int)v38 >> 1;
    Length = p_SourceString->Length;
    if ( p_SourceString->Length >= 2u )
    {
      Length -= 2;
      p_SourceString->Length = Length;
    }
    if ( !v15 && lpClass && *lpcchClass )
    {
      v21 = -1;
      if ( *lpcchClass <= 0xFFFF )
        v21 = *(_WORD *)lpcchClass;
      DestinationString.MaximumLength = v21;
      DestinationString.Buffer = lpClass;
      v22 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
      *lpcchClass = DestinationString.Length;
      v15 = RtlNtStatusToDosError(v22);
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
      *lpcValues = v28[0];
    if ( lpcbMaxValueNameLen )
      *lpcbMaxValueNameLen = v38;
    if ( lpcbMaxValueLen )
      *lpcbMaxValueLen = v26;
    if ( lpcbSecurityDescriptor )
      *lpcbSecurityDescriptor = HIDWORD(v26);
    if ( lpftLastWriteTime )
      *lpftLastWriteTime = (struct _FILETIME)v29;
  }
LABEL_69:
  if ( SourceString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  CLOSE_LOCAL_HANDLE_INTERNAL(v32, v31);
  return v15;
}
