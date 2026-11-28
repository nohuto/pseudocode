/*
 * XREFs of RegEnumValueA @ 0x18013A7E0
 * Callers:
 *     SHRegEnumUSValueA @ 0x180139DE0 (SHRegEnumUSValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegEnumValueOld @ 0x1800AC330 (BaseRegEnumValueOld.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PWCH v9; // r14
  PVOID Heap; // rsi
  LPBYTE v11; // r15
  LSTATUS v12; // ebx
  USHORT v13; // ax
  ULONG v14; // r13d
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  int v17; // eax
  ULONG UnicodeSize; // r12d
  WCHAR *v19; // rbx
  ULONG v20; // edx
  int v21; // eax
  ULONG v22; // r8d
  int v23; // eax
  USHORT *v24; // r14
  int v25; // eax
  int v27; // [rsp+40h] [rbp-A8h]
  ULONG Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v30; // [rsp+4Ch] [rbp-9Ch] BYREF
  __int64 v31; // [rsp+50h] [rbp-98h] BYREF
  PWCH UnicodeString; // [rsp+58h] [rbp-90h]
  ULONG v33; // [rsp+60h] [rbp-88h]
  ULONG BytesInMultiByteString; // [rsp+64h] [rbp-84h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-80h] BYREF
  ULONG ResultSize; // [rsp+78h] [rbp-70h] BYREF
  PVOID v37; // [rsp+80h] [rbp-68h]
  __int64 v38; // [rsp+88h] [rbp-60h] BYREF
  HKEY v39; // [rsp+90h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-50h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-40h]
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  ULONG Index; // [rsp+F8h] [rbp+10h]
  CHAR *v44; // [rsp+100h] [rbp+18h]
  USHORT *v45; // [rsp+108h] [rbp+20h]

  v45 = (USHORT *)lpcchValueName;
  v44 = lpValueName;
  Index = dwIndex;
  KeyHandle = hKey;
  SourceString = 0LL;
  DestinationString = 0LL;
  Size = 0;
  LODWORD(v31) = 0;
  v9 = 0LL;
  UnicodeString = 0LL;
  ResultSize = 0;
  Size_4 = 0;
  BytesInMultiByteString = 0;
  v39 = 0LL;
  Heap = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v30 = 0;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v44 )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v39, (LPWCH *)&v38);
  v27 = v12;
  if ( !v12 )
  {
    v13 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v13 = 2 * (*(_WORD *)lpcchValueName + 1);
    SourceString.MaximumLength = v13;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !SourceString.Buffer )
      goto LABEL_10;
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    v33 = v14;
    Size = v14;
    v15 = (unsigned __int64)KeyHandle;
    v41 = (unsigned __int8)KeyHandle & 1;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( IsBaseRegCloseKeyPresent() )
      {
        LODWORD(lpReserved) = 0;
        v16 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !IsBaseRegCloseKeyPresent()
          || (unsigned int)BaseRegGetVersion(v16, &lpReserved)
          || (unsigned int)((_DWORD)lpReserved - 5) <= 5 )
        {
          Size_4 = 0;
          LOBYTE(lpReserved) = 0;
          v12 = RemoteRegEnumValueWrapper(v16, Index, &SourceString, &v30, v11, &Size, &v31);
          v27 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
            goto LABEL_24;
          if ( v12 )
            goto LABEL_43;
          if ( v11 && Size > v14 )
            goto LABEL_24;
        }
        else
        {
          Size_4 = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v37 = Heap;
          if ( !Heap )
          {
LABEL_10:
            v12 = 8;
            v27 = 8;
            goto LABEL_104;
          }
          v17 = RemoteRegEnumValueWrapper(v16, Index, &SourceString, &v30, Heap, &Size, &v31);
          v27 = v17;
          if ( (!v17 || v17 == 234) && Size > 0x7FFF0000 )
            goto LABEL_24;
          if ( !v17 )
          {
            if ( (v30 - 1 <= 1 || v30 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v14 )
              v27 = 13;
            else
              memcpy_0(v11, Heap, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v12 = v27;
        }
      }
      else
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = BaseRegEnumValueOld(KeyHandle, Index, (void **)&SourceString, &v30, v11, &Size, (unsigned int *)&v31);
      v27 = v12;
    }
    if ( !v12 )
    {
LABEL_44:
      Heap = 0LL;
      if ( lpcbData && (v30 - 1 <= 1 || v30 == 7) )
      {
        UnicodeSize = Size;
        LODWORD(lpReserved) = Size;
        v19 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
        UnicodeString = v19;
        if ( !v19 )
        {
          v12 = 8;
          v27 = 8;
          Heap = 0LL;
          v20 = BytesInMultiByteString;
LABEL_79:
          Size = v20;
          if ( v11 && v14 > v20 && v20 && v11[v20 - 1] )
            v11[v20] = 0;
          goto LABEL_84;
        }
        LODWORD(v31) = 0;
        if ( !v41 )
        {
          v12 = BaseRegEnumValueOld(KeyHandle, Index, (void **)&SourceString, &v30, v19, &Size, (unsigned int *)&v31);
          v27 = v12;
          Heap = 0LL;
LABEL_68:
          v22 = Size;
          if ( Size > UnicodeSize )
            v22 = UnicodeSize;
          RtlUnicodeToMultiByteSize(&BytesInMultiByteString, UnicodeString, v22);
          v20 = BytesInMultiByteString;
          if ( BytesInMultiByteString > v14 )
          {
            if ( v11 )
              v12 = 234;
            v27 = v12;
          }
          if ( !v12 && v11 )
          {
            v23 = RtlUnicodeToMultiByteN((PCHAR)v11, v14, &ResultSize, UnicodeString, UnicodeSize);
            if ( v23 < 0 )
            {
              v12 = RtlNtStatusToDosError(v23);
              v27 = v12;
            }
            v20 = ResultSize;
            BytesInMultiByteString = ResultSize;
          }
          goto LABEL_79;
        }
        Heap = 0LL;
        if ( !IsBaseRegCloseKeyPresent() )
        {
LABEL_67:
          v12 = v27;
          goto LABEL_68;
        }
        if ( Size_4 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v37 = Heap;
          if ( !Heap )
          {
            v12 = 8;
            v27 = 8;
            goto LABEL_68;
          }
          v21 = RemoteRegEnumValueWrapper(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  Index,
                  &SourceString,
                  &v30,
                  Heap,
                  &Size,
                  &v31);
          v27 = v21;
          if ( v21 && v21 != 234 || Size <= 0x7FFF0000 )
          {
            if ( !v21 )
            {
              if ( (v30 - 1 <= 1 || v30 == 7) && Size >= 2 )
                Size -= 2;
              if ( Size > UnicodeSize )
                v27 = 13;
              else
                memcpy_0(v19, Heap, Size);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            Heap = 0LL;
            goto LABEL_67;
          }
        }
        else
        {
          v12 = RemoteRegEnumValueWrapper(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  Index,
                  &SourceString,
                  &v30,
                  v19,
                  &Size,
                  &v31);
          v27 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
          {
            v12 = 13;
            v27 = 13;
            Heap = 0LL;
            goto LABEL_103;
          }
          Heap = 0LL;
          if ( v12 || Size <= UnicodeSize )
            goto LABEL_68;
        }
LABEL_24:
        v12 = 13;
        v27 = 13;
LABEL_103:
        v9 = UnicodeString;
        goto LABEL_104;
      }
LABEL_84:
      if ( !v12 || v12 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v30;
      }
      if ( !v12 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v24 = v45;
        DestinationString.MaximumLength = *v45;
        DestinationString.Buffer = v44;
        v25 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v25 >= 0 )
        {
          *(_DWORD *)v24 = DestinationString.Length;
        }
        else
        {
          v12 = RtlNtStatusToDosError(v25);
          v27 = v12;
        }
      }
      goto LABEL_103;
    }
LABEL_43:
    Heap = 0LL;
    if ( v12 != 234 )
      goto LABEL_84;
    goto LABEL_44;
  }
LABEL_104:
  if ( SourceString.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    v12 = v27;
  }
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v12 = v27;
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v27;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v39, v38);
  return v12;
}
