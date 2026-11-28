/*
 * XREFs of RegSetValueExA @ 0x18003E7B0
 * Callers:
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x18003E100 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x18003E188 (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     RegSetKeyValueA @ 0x18003E320 (RegSetKeyValueA.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x180120EEC (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     SHRegWriteUSValueA @ 0x1801433A0 (SHRegWriteUSValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegSetValueInternal @ 0x18006F5B0 (BaseRegSetValueInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  ULONG v8; // edi
  _UNICODE_STRING *p_Destination; // rax
  BYTE *v11; // r12
  BYTE *v12; // r14
  WCHAR *v13; // r15
  ULONG BytesInMultiByteString; // esi
  BYTE *v15; // rax
  size_t v16; // rdi
  BYTE *Heap; // rax
  WCHAR *v18; // rax
  int v19; // eax
  char v20; // [rsp+30h] [rbp-98h] BYREF
  ULONG BytesInUnicodeString[3]; // [rsp+34h] [rbp-94h] BYREF
  PUNICODE_STRING ValueName; // [rsp+40h] [rbp-88h]
  BYTE *v23; // [rsp+48h] [rbp-80h]
  WCHAR *v24; // [rsp+50h] [rbp-78h]
  __int64 v25; // [rsp+58h] [rbp-70h] BYREF
  __int64 v26; // [rsp+60h] [rbp-68h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-60h] BYREF
  __int128 v28; // [rsp+78h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  LPCSTR v30; // [rsp+D8h] [rbp+10h]
  ULONG Type; // [rsp+E8h] [rbp+20h]

  Type = dwType;
  v30 = lpValueName;
  KeyHandle = hKey;
  Destination = 0LL;
  v28 = 0LL;
  BytesInUnicodeString[0] = 0;
  v26 = 0LL;
  v25 = 0LL;
  v20 = 0;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !Reserved )
  {
    v8 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v26, &v25);
    if ( v8 )
    {
LABEL_7:
      CLOSE_LOCAL_HANDLE_INTERNAL(v26, v25);
      return v8;
    }
    if ( lpValueName )
    {
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
      {
        v8 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_7;
      }
      Destination.Length += 2;
      if ( !Destination.Length )
      {
        v8 = 87;
        goto LABEL_21;
      }
      p_Destination = &Destination;
    }
    else
    {
      p_Destination = (_UNICODE_STRING *)&v28;
      LODWORD(v28) = 0;
      *((_QWORD *)&v28 + 1) = 0LL;
    }
    ValueName = p_Destination;
    v11 = 0LL;
    v23 = 0LL;
    v12 = (BYTE *)lpData;
    if ( !lpData || dwType - 1 > 1 && dwType != 7 )
    {
      v13 = 0LL;
      v24 = 0LL;
      v8 = 0;
      BytesInMultiByteString = cbData;
      goto LABEL_14;
    }
    BytesInMultiByteString = cbData;
    if ( cbData )
    {
      if ( lpData[cbData - 1] )
      {
        v16 = cbData;
        if ( (unsigned __int64)&lpData[cbData - 1] >> 12 == (unsigned __int64)&lpData[cbData] >> 12 && !lpData[cbData] )
        {
          BytesInMultiByteString = cbData + 1;
          Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
          v11 = Heap;
          v23 = Heap;
          if ( !Heap )
          {
            v8 = 8;
LABEL_21:
            if ( lpValueName )
              RtlFreeUnicodeString(&Destination);
            goto LABEL_7;
          }
          memcpy_0(Heap, v12, v16);
          v11[v16] = 0;
          v12 = v11;
        }
      }
    }
    v18 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
    v13 = v18;
    v24 = v18;
    if ( !v18 )
    {
      v8 = 8;
      goto LABEL_17;
    }
    v19 = RtlMultiByteToUnicodeN(
            v18,
            2 * BytesInMultiByteString,
            BytesInUnicodeString,
            (const CHAR *)v12,
            BytesInMultiByteString);
    if ( v19 >= 0 )
    {
      BytesInMultiByteString = BytesInUnicodeString[0];
      v12 = (BYTE *)v13;
      v8 = 0;
LABEL_15:
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        {
          if ( !v12 )
          {
            v15 = (BYTE *)&v20;
            if ( BytesInMultiByteString )
              v15 = 0LL;
            v12 = v15;
          }
          v8 = BaseRegSetValue(
                 (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                 ValueName,
                 Type,
                 v12,
                 BytesInMultiByteString);
          BytesInUnicodeString[2] = v8;
        }
      }
      else
      {
        v8 = BaseRegSetValueInternal(KeyHandle, ValueName, Type, v12, BytesInMultiByteString);
      }
      goto LABEL_17;
    }
    v8 = RtlNtStatusToDosError(v19);
LABEL_14:
    if ( !v8 )
      goto LABEL_15;
LABEL_17:
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    if ( v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    goto LABEL_21;
  }
  return 87;
}
