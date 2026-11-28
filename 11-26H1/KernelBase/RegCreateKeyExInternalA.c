/*
 * XREFs of RegCreateKeyExInternalA @ 0x18003E400
 * Callers:
 *     RegCreateKeyExA @ 0x18003E2C0 (RegCreateKeyExA.c)
 *     RegSetKeyValueA @ 0x18003E320 (RegSetKeyValueA.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x1800E98D0 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        void *a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r12
  ULONG v13; // edi
  _BYTE *v14; // rsi
  __int64 v15; // r14
  unsigned __int64 v16; // r15
  int inited; // eax
  unsigned __int64 v19; // r15
  char v20; // al
  unsigned int v21; // ecx
  int v22; // [rsp+30h] [rbp-D8h]
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-A8h] BYREF
  ULONG v25; // [rsp+70h] [rbp-98h]
  _BYTE *v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v31[96]; // [rsp+A8h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+8h] BYREF

  KeyHandle = a1;
  Destination = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  memset(v31, 0, 28);
  v29 = 0LL;
  v28 = 0LL;
  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v12 = (_QWORD *)a8;
    if ( a8 )
    {
      v13 = MapPredefinedHandleInternal(a1, &KeyHandle, &v29, &v28);
      if ( v13 )
      {
LABEL_18:
        CLOSE_LOCAL_HANDLE_INTERNAL(v29, v28);
        return v13;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        v13 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_18;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          v13 = RtlNtStatusToDosError(inited);
          goto LABEL_17;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      if ( !a7 )
      {
        v14 = 0LL;
        v26 = 0LL;
        v15 = 8LL;
LABEL_13:
        v27 = v15;
        v16 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            LODWORD(KeyHandle) = 0;
            v19 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
              || (unsigned int)BaseRegGetVersion(v19, &KeyHandle)
              || (v20 = 1, (_DWORD)KeyHandle != 6) )
            {
              v20 = 0;
            }
            v21 = a6 & 0xFFFFFCFF;
            if ( v20 )
              v21 = a6;
            v13 = BaseRegCreateKey(v19, &Destination, &UnicodeString, a5, v21, v14, v12, a9);
            v25 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = BaseRegCreateKeyInternal(KeyHandle, &Destination, a6, (__int64)v14, v22, (__int64)v12, a9, a10);
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v14 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)v15);
        goto LABEL_17;
      }
      v13 = MapSAToRpcSA(a7, v31);
      if ( !v13 )
      {
        v14 = v31;
        v26 = v31;
        v15 = (__int64)&v31[8];
        goto LABEL_13;
      }
      RtlFreeUnicodeString(&UnicodeString);
LABEL_17:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_18;
    }
  }
  return 1010LL;
}
