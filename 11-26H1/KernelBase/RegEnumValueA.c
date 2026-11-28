/*
 * XREFs of RegEnumValueA @ 0x180143A00
 * Callers:
 *     SHRegEnumUSValueA @ 0x180143020 (SHRegEnumUSValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegEnumValueOld @ 0x180069DA0 (BaseRegEnumValueOld.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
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
  LPBYTE v10; // r12
  PWCH v11; // r14
  PVOID Heap; // rsi
  LSTATUS v13; // edi
  USHORT v14; // ax
  ULONG v15; // r13d
  unsigned __int64 v16; // r14
  ULONG UnicodeSize; // r15d
  WCHAR *v18; // rax
  ULONG v19; // edx
  char v20; // r15
  ULONG v21; // r8d
  int v22; // eax
  USHORT *v23; // r14
  int v24; // eax
  ULONG Size; // [rsp+40h] [rbp-B8h] BYREF
  char Size_4; // [rsp+44h] [rbp-B4h]
  DWORD v28; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+4Ch] [rbp-ACh] BYREF
  LSTATUS v30; // [rsp+50h] [rbp-A8h]
  PWCH UnicodeString; // [rsp+58h] [rbp-A0h]
  ULONG v32; // [rsp+60h] [rbp-98h]
  ULONG BytesInMultiByteString; // [rsp+64h] [rbp-94h] BYREF
  ULONG ResultSize; // [rsp+68h] [rbp-90h] BYREF
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v36; // [rsp+80h] [rbp-78h]
  PVOID v37; // [rsp+88h] [rbp-70h]
  __int64 v38; // [rsp+90h] [rbp-68h] BYREF
  HKEY v39; // [rsp+98h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-48h]
  HANDLE KeyHandle; // [rsp+100h] [rbp+8h] BYREF
  ULONG Index; // [rsp+108h] [rbp+10h]
  CHAR *v44; // [rsp+110h] [rbp+18h]
  USHORT *v45; // [rsp+118h] [rbp+20h]

  v45 = (USHORT *)lpcchValueName;
  v44 = lpValueName;
  Index = dwIndex;
  KeyHandle = hKey;
  SourceString = 0LL;
  DestinationString = 0LL;
  Size = 0;
  v29 = 0;
  ResultSize = 0;
  BytesInMultiByteString = 0;
  v39 = 0LL;
  v38 = 0LL;
  v28 = 0;
  if ( lpReserved )
    return 87;
  v10 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v44 )
    return 87;
  v11 = 0LL;
  UnicodeString = 0LL;
  Heap = 0LL;
  v13 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v39, (LPWCH *)&v38);
  if ( !v13 )
  {
    SourceString.Length = 0;
    v14 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v14 = 2 * *(_WORD *)lpcchValueName + 2;
    SourceString.MaximumLength = v14;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    if ( !SourceString.Buffer )
    {
      v13 = 8;
      goto LABEL_105;
    }
    LOBYTE(lpReserved) = 0;
    if ( lpcbData )
      v15 = *lpcbData;
    else
      v15 = 0;
    v32 = v15;
    Size = v15;
    v29 = 0;
    v16 = (unsigned __int64)KeyHandle;
    v41 = (unsigned __int8)KeyHandle & 1;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( IsBaseRegCloseKeyPresent() )
      {
        LODWORD(lpReserved) = 0;
        if ( !IsBaseRegCloseKeyPresent()
          || (unsigned int)BaseRegGetVersion(v16 & 0xFFFFFFFFFFFFFFFEuLL, &lpReserved)
          || (v20 = 1, (unsigned int)((_DWORD)lpReserved - 5) <= 5) )
        {
          v20 = 0;
        }
        LOBYTE(lpReserved) = v20;
        Size_4 = v20;
        if ( v20 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v37 = Heap;
          if ( !Heap )
          {
            v13 = 8;
            v11 = 0LL;
            goto LABEL_105;
          }
          v13 = RemoteRegEnumValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, Index, &SourceString, &v28, Heap, &Size, &v29);
          v30 = v13;
          if ( (!v13 || v13 == 234) && Size > 0x7FFF0000 )
            goto LABEL_34;
          if ( !v13 )
          {
            if ( (v28 - 1 <= 1 || v28 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v15 )
              v13 = 13;
            else
              memcpy_0(v10, Heap, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
        else
        {
          v13 = RemoteRegEnumValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, Index, &SourceString, &v28, v10, &Size, &v29);
          v30 = v13;
          if ( (!v13 || v13 == 234) && Size > 0x7FFF0000 )
            goto LABEL_34;
          if ( v13 )
            goto LABEL_17;
          if ( v10 && Size > v15 )
            goto LABEL_34;
        }
      }
    }
    else
    {
      v13 = BaseRegEnumValueOld(KeyHandle, dwIndex, &SourceString.Length, &v28, v10, &Size, &v29);
    }
    if ( !v13 )
    {
LABEL_18:
      if ( lpcbData && (v28 - 1 <= 1 || v28 == 7) )
      {
        UnicodeSize = Size;
        v36 = Size;
        v18 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
        UnicodeString = v18;
        if ( !v18 )
        {
          v13 = 8;
          Heap = 0LL;
          v19 = BytesInMultiByteString;
LABEL_86:
          Size = v19;
          if ( v10 && v15 > v19 && v19 && v10[v19 - 1] )
            v10[v19] = 0;
          goto LABEL_92;
        }
        v29 = 0;
        if ( !v41 )
        {
          v13 = BaseRegEnumValueOld(KeyHandle, Index, &SourceString.Length, &v28, v18, &Size, &v29);
LABEL_69:
          Heap = 0LL;
          goto LABEL_76;
        }
        Heap = 0LL;
        if ( !IsBaseRegCloseKeyPresent() )
        {
LABEL_76:
          v21 = Size;
          if ( Size > UnicodeSize )
            v21 = UnicodeSize;
          RtlUnicodeToMultiByteSize(&BytesInMultiByteString, UnicodeString, v21);
          v19 = BytesInMultiByteString;
          if ( BytesInMultiByteString > v15 && v10 )
            v13 = 234;
          if ( !v13 && v10 )
          {
            ResultSize = 0;
            v22 = RtlUnicodeToMultiByteN((PCHAR)v10, v15, &ResultSize, UnicodeString, UnicodeSize);
            if ( v22 < 0 )
              v13 = RtlNtStatusToDosError(v22);
            v19 = ResultSize;
            BytesInMultiByteString = ResultSize;
          }
          goto LABEL_86;
        }
        if ( (_BYTE)lpReserved )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v37 = Heap;
          if ( !Heap )
          {
            v13 = 8;
            goto LABEL_76;
          }
          v13 = RemoteRegEnumValueWrapper(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  Index,
                  &SourceString,
                  &v28,
                  Heap,
                  &Size,
                  &v29);
          v30 = v13;
          if ( v13 && v13 != 234 || Size <= 0x7FFF0000 )
          {
            if ( !v13 )
            {
              if ( (v28 - 1 <= 1 || v28 == 7) && Size >= 2 )
                Size -= 2;
              if ( Size > UnicodeSize )
                v13 = 13;
              else
                memcpy_0(UnicodeString, Heap, Size);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            goto LABEL_69;
          }
        }
        else
        {
          v13 = RemoteRegEnumValueWrapper(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  Index,
                  &SourceString,
                  &v28,
                  UnicodeString,
                  &Size,
                  &v29);
          v30 = v13;
          if ( (!v13 || v13 == 234) && Size > 0x7FFF0000 )
          {
            v13 = 13;
            Heap = 0LL;
            goto LABEL_104;
          }
          Heap = 0LL;
          if ( v13 || Size <= UnicodeSize )
            goto LABEL_76;
        }
LABEL_34:
        v13 = 13;
LABEL_104:
        v11 = UnicodeString;
        goto LABEL_105;
      }
LABEL_91:
      Heap = 0LL;
LABEL_92:
      if ( !v13 || v13 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v28;
      }
      if ( !v13 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v23 = v45;
        DestinationString.MaximumLength = *v45;
        DestinationString.Buffer = v44;
        v24 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v24 >= 0 )
          *(_DWORD *)v23 = DestinationString.Length;
        else
          v13 = RtlNtStatusToDosError(v24);
      }
      goto LABEL_104;
    }
LABEL_17:
    if ( v13 != 234 )
      goto LABEL_91;
    goto LABEL_18;
  }
LABEL_105:
  if ( SourceString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  CLOSE_LOCAL_HANDLE_INTERNAL(v39, v38);
  return v13;
}
