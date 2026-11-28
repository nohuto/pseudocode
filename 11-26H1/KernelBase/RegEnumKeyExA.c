/*
 * XREFs of RegEnumKeyExA @ 0x1801053F0
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1801247CC (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_1801247CC.c)
 *     SHRegEnumUSKeyA @ 0x180142EE0 (SHRegEnumUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __stdcall RegEnumKeyExA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  LSTATUS v10; // edi
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  CHAR *v13; // rcx
  USHORT v14; // ax
  NTSTATUS v15; // r12d
  NTSTATUS v16; // ecx
  DWORD Length; // eax
  NTSTATUS v19; // eax
  UNICODE_STRING v20; // [rsp+30h] [rbp-2D8h] BYREF
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-2C8h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-2B8h] BYREF
  LSTATUS v23; // [rsp+60h] [rbp-2A8h]
  LPSTR v24; // [rsp+68h] [rbp-2A0h]
  HANDLE KeyHandle; // [rsp+70h] [rbp-298h] BYREF
  __int64 v26; // [rsp+78h] [rbp-290h] BYREF
  HKEY v27[6]; // [rsp+80h] [rbp-288h] BYREF
  char v28; // [rsp+B0h] [rbp-258h] BYREF

  v24 = lpName;
  KeyHandle = hKey;
  v27[1] = (HKEY)lpName;
  v27[2] = (HKEY)lpcchName;
  v27[3] = (HKEY)lpClass;
  v27[4] = (HKEY)lpcchClass;
  SourceString = 0LL;
  v20 = 0LL;
  DestinationString = 0LL;
  v27[0] = 0LL;
  v26 = 0LL;
  if ( !lpReserved && (!lpClass || lpcchClass) && lpcchName )
  {
    v10 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, v27, (LPWCH *)&v26);
    if ( v10 )
    {
LABEL_21:
      CLOSE_LOCAL_HANDLE_INTERNAL(v27[0], v26);
      return v10;
    }
    SourceString.Length = 0;
    SourceString.MaximumLength = 2 * *(_WORD *)lpcchName + 2;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
    {
      v10 = 8;
      goto LABEL_21;
    }
    v20.Length = 0;
    if ( lpClass )
    {
      v20.MaximumLength = 260;
      v20.Buffer = (PWCH)&v28;
    }
    else
    {
      v20.MaximumLength = 0;
      v20.Buffer = 0LL;
    }
    v12 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v11) )
      {
        v10 = RemoteRegEnumKeyWrapper(v12 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &SourceString, &v20, lpftLastWriteTime);
        v23 = v10;
        v13 = v24;
LABEL_11:
        if ( v10 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
          goto LABEL_21;
        }
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        if ( v20.Length >= 2u )
          v20.Length -= 2;
        v14 = -1;
        if ( *lpcchName <= 0xFFFF )
          v14 = *(_WORD *)lpcchName;
        DestinationString.MaximumLength = v14;
        DestinationString.Buffer = v13;
        v15 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
        if ( v15 < 0 )
        {
          v16 = v15;
LABEL_20:
          v10 = RtlNtStatusToDosError(v16);
          goto LABEL_21;
        }
        *lpcchName = DestinationString.Length;
        if ( lpClass )
        {
          DestinationString.MaximumLength = *(_WORD *)lpcchClass;
          DestinationString.Buffer = lpClass;
          DestinationString.Length = 0;
          v19 = RtlUnicodeStringToAnsiString(&DestinationString, &v20, 0);
          if ( v19 < 0 )
          {
            v16 = v19;
            goto LABEL_20;
          }
          Length = DestinationString.Length;
        }
        else
        {
          if ( !lpcchClass )
            goto LABEL_21;
          Length = v20.Length >> 1;
        }
        *lpcchClass = Length;
        goto LABEL_21;
      }
      v10 = 50;
    }
    else
    {
      v10 = BaseRegEnumKeyOld(KeyHandle, dwIndex, &SourceString.Length, &v20.Length, (__int64 *)lpftLastWriteTime);
    }
    v13 = v24;
    goto LABEL_11;
  }
  return 87;
}
