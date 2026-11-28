/*
 * XREFs of RegQueryValueExA @ 0x18003D040
 * Callers:
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     QueryValueInternalA @ 0x18003CD04 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x18003D9C0 (NullTerminateRegExpandSzString.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18003EBB0 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x180110B34 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryValueInternal @ 0x18005E790 (BaseRegQueryValueInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  CHAR *v7; // rsi
  WCHAR *Heap; // r15
  ULONG v9; // edi
  int inited; // eax
  DWORD v11; // r14d
  unsigned __int64 v12; // r13
  __int64 v13; // r12
  ULONG UnicodeSize; // r13d
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-88h] BYREF
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp-80h] BYREF
  ULONG v19; // [rsp+3Ch] [rbp-7Ch]
  DWORD v20; // [rsp+40h] [rbp-78h]
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-70h] BYREF
  __int64 v23; // [rsp+58h] [rbp-60h]
  WCHAR *v24; // [rsp+60h] [rbp-58h]
  __int64 v25; // [rsp+68h] [rbp-50h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v30; // [rsp+D8h] [rbp+20h]

  v30 = lpType;
  KeyHandle = hKey;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  LODWORD(Size) = 0;
  v17 = 0LL;
  ResultSize = 0;
  BytesInMultiByteString = 0;
  v26 = 0LL;
  v25 = 0LL;
  if ( lpReserved )
    return 87;
  v7 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  Heap = 0LL;
  v24 = 0LL;
  v9 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v26, &v25);
  if ( !v9 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
    {
      v9 = RtlNtStatusToDosError(inited);
      goto LABEL_16;
    }
    UnicodeString.Length += 2;
    if ( lpcbData )
      v11 = *lpcbData;
    else
      v11 = 0;
    v20 = v11;
    LODWORD(Size) = v11;
    LODWORD(v17) = 0;
    v12 = (unsigned __int64)KeyHandle;
    v13 = (unsigned __int8)KeyHandle & 1;
    v23 = v13;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        v9 = ((__int64 (__fastcall *)(unsigned __int64, _UNICODE_STRING *, char *, CHAR *, SIZE_T *, __int64 *))RemoteRegQueryValueWrapper)(
               v12 & 0xFFFFFFFFFFFFFFFEuLL,
               &UnicodeString,
               (char *)&v17 + 4,
               v7,
               &Size,
               &v17);
        v19 = v9;
        if ( (!v9 || v9 == 234) && (unsigned int)Size > 0x7FFF0000 )
          goto LABEL_48;
        if ( v9 )
          goto LABEL_11;
        if ( v7 && (unsigned int)Size > v11 )
        {
LABEL_48:
          v9 = 13;
          goto LABEL_16;
        }
      }
    }
    else
    {
      v9 = BaseRegQueryValueInternal(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v17);
    }
    if ( !v9 )
    {
LABEL_19:
      if ( !v7 && !lpcbData || (unsigned int)(HIDWORD(v17) - 1) > 1 && HIDWORD(v17) != 7 )
        goto LABEL_12;
      UnicodeSize = Size;
      LODWORD(v23) = Size;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
      v24 = Heap;
      if ( !Heap )
      {
        v9 = 8;
        goto LABEL_33;
      }
      LODWORD(v17) = 0;
      if ( v13 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        {
          v9 = ((__int64 (__fastcall *)(unsigned __int64, _UNICODE_STRING *, char *, WCHAR *, SIZE_T *, __int64 *))RemoteRegQueryValueWrapper)(
                 (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                 &UnicodeString,
                 (char *)&v17 + 4,
                 Heap,
                 &Size,
                 &v17);
          v19 = v9;
        }
      }
      else
      {
        UnicodeString.Length += 2;
        v9 = BaseRegQueryValueInternal(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v17);
      }
      if ( v9 && v9 != 234 || (unsigned int)Size <= 0x7FFF0000 )
      {
        if ( v9 )
        {
          BytesInMultiByteString = Size;
          goto LABEL_31;
        }
        if ( (unsigned int)Size <= UnicodeSize )
        {
          RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Heap, Size);
          if ( BytesInMultiByteString <= v11 || !lpcbData || !v7 )
          {
LABEL_31:
            if ( !v9 && v7 )
            {
              ResultSize = 0;
              v16 = RtlUnicodeToMultiByteN(v7, v11, &ResultSize, Heap, UnicodeSize);
              if ( v16 < 0 )
                v9 = RtlNtStatusToDosError(v16);
              BytesInMultiByteString = ResultSize;
            }
            goto LABEL_33;
          }
          v9 = 234;
LABEL_33:
          LODWORD(Size) = BytesInMultiByteString;
          if ( v7 && v11 > BytesInMultiByteString && BytesInMultiByteString && v7[BytesInMultiByteString - 1] )
            v7[BytesInMultiByteString] = 0;
          goto LABEL_12;
        }
      }
      goto LABEL_48;
    }
LABEL_11:
    if ( v9 != 234 )
    {
LABEL_12:
      if ( v30 )
        *v30 = HIDWORD(v17);
      if ( lpcbData )
        *lpcbData = Size;
      goto LABEL_16;
    }
    goto LABEL_19;
  }
LABEL_16:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v26, v25);
  return v9;
}
