/*
 * XREFs of _GetMUIStringFromCache @ 0x18007D640
 * Callers:
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall GetMUIStringFromCache(
        char *KeyHandle,
        PCWSTR SourceString,
        int a3,
        void *a4,
        unsigned int a5,
        _DWORD *a6)
{
  ULONG Length; // edi
  PVOID Heap; // rax
  void *v11; // r15
  char *v12; // rbx
  int v13; // esi
  int v14; // edi
  void *v15; // r14
  size_t v16; // r8
  PVOID v18; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h]
  _DWORD *v21; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h] BYREF

  KeyHandlea = KeyHandle;
  v21 = a6;
  if ( (unsigned __int64)(KeyHandle - 1) > 0xFFFFFFFFFFFFFFFDuLL || !SourceString || !a6 || !a4 && a5 || a3 )
    return 87;
  Length = 532;
  if ( a4 && 2 * (unsigned __int64)a5 + 24 > 0x214 )
  {
    Length = 2 * a5 + 24;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    v11 = Heap;
    if ( !Heap )
      return 8;
    v12 = (char *)Heap;
  }
  else
  {
    v11 = 0LL;
    v12 = &v23;
  }
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  memset_0(v12, 0, Length);
  v13 = 1;
  v14 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v12, Length, &ResultLength);
  if ( v14 != -2147483643 )
  {
    v13 = 0;
    v15 = 0LL;
    goto LABEL_12;
  }
  v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
  v15 = v18;
  if ( v18 )
  {
    v12 = (char *)v18;
    memset_0(v18, 0, ResultLength);
    v14 = NtQueryValueKey(KeyHandlea, &DestinationString, KeyValueFullInformation, v12, ResultLength, &ResultLength);
LABEL_12:
    if ( *((_DWORD *)v12 + 1) == 1 )
    {
      if ( v14 < 0 )
        goto LABEL_14;
      if ( (v12[12] & 1) == 0
        && *((_DWORD *)v12 + 3) >= 2u
        && !*(_WORD *)&v12[2 * ((unsigned __int64)*((unsigned int *)v12 + 3) >> 1) - 2 + *((unsigned int *)v12 + 2)] )
      {
        v14 = 0;
        if ( a4 )
        {
          v16 = *((unsigned int *)v12 + 3);
          if ( 2 * (unsigned __int64)a5 >= v16 )
            memcpy_0(a4, &v12[*((unsigned int *)v12 + 2)], v16);
        }
        *v21 = *((_DWORD *)v12 + 3) >> 1;
        goto LABEL_25;
      }
    }
    v14 = -1073741492;
LABEL_14:
    if ( v13 && v15 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    goto LABEL_36;
  }
  v14 = -1073741801;
LABEL_36:
  v13 = 0;
LABEL_25:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( v13 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  return RtlNtStatusToDosError(v14);
}
