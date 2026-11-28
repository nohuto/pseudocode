/*
 * XREFs of RegEnumValueW @ 0x18006BA30
 * Callers:
 *     SHRegEnumUSValueW @ 0x18006AC50 (SHRegEnumUSValueW.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18006B398 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     DuplicateKey @ 0x18006CF50 (DuplicateKey.c)
 *     DeleteAllKeyValues @ 0x1800E28C8 (DeleteAllKeyValues.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegEnumValueOld @ 0x180069DA0 (BaseRegEnumValueOld.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  LPBYTE v11; // r12
  PVOID Heap; // rsi
  LSTATUS v13; // edi
  DWORD v14; // r14d
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  size_t Size; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-70h] BYREF
  LSTATUS v22; // [rsp+4Ch] [rbp-6Ch]
  int v23; // [rsp+50h] [rbp-68h] BYREF
  __int128 v24; // [rsp+58h] [rbp-60h] BYREF
  PVOID v25; // [rsp+68h] [rbp-50h]
  __int64 v26; // [rsp+70h] [rbp-48h] BYREF
  HKEY v27; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  DWORD v29; // [rsp+C8h] [rbp+10h]
  LPDWORD v30; // [rsp+D8h] [rbp+20h]

  v30 = lpcchValueName;
  v29 = dwIndex;
  KeyHandle = hKey;
  v24 = 0LL;
  v21 = 0;
  Size = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  Heap = 0LL;
  v13 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v27, (LPWCH *)&v26);
  if ( !v13 )
  {
    LOWORD(v24) = 0;
    if ( 2 * *lpcchValueName > 0xFFFE )
      WORD1(v24) = -2;
    else
      WORD1(v24) = 2 * *(_WORD *)lpcchValueName;
    *((_QWORD *)&v24 + 1) = lpValueName;
    v21 = 0;
    HIDWORD(Size) = 0;
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    LODWORD(lpReserved) = v14;
    LODWORD(Size) = v14;
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v13 = BaseRegEnumValueOld(
              KeyHandle,
              dwIndex,
              (unsigned __int16 *)&v24,
              (_DWORD *)&Size + 1,
              v11,
              (unsigned int *)&Size,
              &v21);
LABEL_12:
      if ( !v13 && v11 && ((unsigned int)(HIDWORD(Size) - 1) <= 1 || HIDWORD(Size) == 7) && (unsigned int)Size > 2 )
      {
        v16 = (unsigned int)Size >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v16 - 1)] )
        {
          if ( (unsigned __int64)(unsigned int)Size + 2 <= v14 )
            *(_WORD *)&v11[2 * v16] = 0;
        }
      }
      if ( (unsigned __int16)v24 >= 2u )
        *lpcchValueName = ((unsigned __int16)v24 >> 1) - 1;
      if ( lpcbData )
        *lpcbData = Size;
      Heap = 0LL;
      if ( lpType )
        *lpType = HIDWORD(Size);
      goto LABEL_23;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
    {
      v13 = 50;
      goto LABEL_12;
    }
    v23 = 0;
    v19 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18)
      || (unsigned int)BaseRegGetVersion(v19, &v23)
      || (unsigned int)(v23 - 5) <= 5 )
    {
      v13 = RemoteRegEnumValueWrapper(v19, dwIndex, &v24, (char *)&Size + 4, v11, &Size, &v21);
      v22 = v13;
      if ( (v13 && v13 != 234 || (unsigned int)Size <= 0x7FFF0000) && (v13 || !v11 || (unsigned int)Size <= v14) )
        goto LABEL_12;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size + 2LL);
      v25 = Heap;
      if ( !Heap )
      {
        v13 = 8;
        goto LABEL_23;
      }
      v13 = RemoteRegEnumValueWrapper(v19, v29, &v24, (char *)&Size + 4, Heap, &Size, &v21);
      v22 = v13;
      if ( v13 && v13 != 234 || (unsigned int)Size <= 0x7FFF0000 )
      {
        if ( !v13 )
        {
          if ( ((unsigned int)(HIDWORD(Size) - 1) <= 1 || HIDWORD(Size) == 7) && (unsigned int)Size >= 2 )
            LODWORD(Size) = Size - 2;
          if ( (unsigned int)Size > v14 )
            v13 = 13;
          else
            memcpy_0(v11, Heap, (unsigned int)Size);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        goto LABEL_12;
      }
    }
    v13 = 13;
  }
LABEL_23:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  CLOSE_LOCAL_HANDLE_INTERNAL(v27, v26);
  return v13;
}
