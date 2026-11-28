/*
 * XREFs of _GetMUIStringFromCache @ 0x18005B580
 * Callers:
 *     LoadStringByReference @ 0x180058F50 (LoadStringByReference.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

ULONG __fastcall GetMUIStringFromCache(char *a1, const WCHAR *a2, int a3, void *a4, unsigned int a5, _DWORD *a6)
{
  int v6; // esi
  void *v8; // r15
  ULONG Length; // edi
  PVOID Heap; // rax
  char *v11; // rbx
  void *v12; // r14
  int v13; // edi
  size_t v14; // r8
  PVOID v16; // rax
  PCWSTR SourceString; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h]
  _DWORD *v19; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  KeyHandle = a1;
  SourceString = a2;
  v19 = a6;
  v8 = 0LL;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a2 || !a6 || !a4 && a5 || a3 )
    return 87;
  Length = 532;
  if ( a4 && 2 * (unsigned __int64)a5 + 24 > 0x214 )
  {
    Length = 2 * a5 + 24;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    v8 = Heap;
    if ( !Heap )
      return 8;
    a2 = SourceString;
    v11 = (char *)Heap;
  }
  else
  {
    v11 = &v21;
  }
  LODWORD(SourceString) = 0;
  v12 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  memset_0(v11, 0, Length);
  v13 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v11, Length, (PULONG)&SourceString);
  if ( v13 != -2147483643 )
  {
LABEL_11:
    if ( *((_DWORD *)v11 + 1) == 1 )
    {
      if ( v13 < 0 )
        goto LABEL_13;
      if ( (v11[12] & 1) == 0
        && *((_DWORD *)v11 + 3) >= 2u
        && !*(_WORD *)&v11[2 * ((unsigned __int64)*((unsigned int *)v11 + 3) >> 1) - 2 + *((unsigned int *)v11 + 2)] )
      {
        v13 = 0;
        if ( a4 )
        {
          v14 = *((unsigned int *)v11 + 3);
          if ( 2 * (unsigned __int64)a5 >= v14 )
            memcpy_0(a4, &v11[*((unsigned int *)v11 + 2)], v14);
        }
        *v19 = *((_DWORD *)v11 + 3) >> 1;
        goto LABEL_24;
      }
    }
    v13 = -1073741492;
LABEL_13:
    if ( v6 && v12 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    goto LABEL_35;
  }
  v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)SourceString);
  v12 = v16;
  if ( v16 )
  {
    v11 = (char *)v16;
    memset_0(v16, 0, (unsigned int)SourceString);
    v13 = NtQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValueFullInformation,
            v11,
            (ULONG)SourceString,
            (PULONG)&SourceString);
    v6 = 1;
    goto LABEL_11;
  }
  v13 = -1073741801;
LABEL_35:
  v6 = 0;
LABEL_24:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return RtlNtStatusToDosError(v13);
}
