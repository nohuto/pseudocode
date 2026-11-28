/*
 * XREFs of QueryRegValue @ 0x1800B6160
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180056D60 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x180057700 (GetUserGeoID.c)
 *     GetUserDefaultGeoInfo @ 0x180057770 (GetUserDefaultGeoInfo.c)
 *     GetTwoDigitYearInfo @ 0x18005C96C (GetTwoDigitYearInfo.c)
 *     GetCodePageDLLPathName @ 0x180123D6C (GetCodePageDLLPathName.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall QueryRegValue(HANDLE KeyHandle, const WCHAR *a2, void **a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // rsi
  size_t Length; // rdi
  void *v10; // r14
  NTSTATUS v11; // edi
  _DWORD *v12; // rax
  int v13; // ecx
  unsigned int v14; // ecx
  PVOID Heap; // rax
  size_t v17; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v6 = a6;
  Length = a4;
  ResultLength = 0;
  v10 = 0LL;
  DestinationString = 0LL;
  if ( a6 )
    *a6 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  memset_0(*a3, 0, Length);
  v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, Length, &ResultLength);
  if ( v11 == -2147483643 && v6 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v10 = Heap;
    if ( !Heap )
      return 3221225495LL;
    v17 = ResultLength;
    *a3 = Heap;
    memset_0(Heap, 0, v17);
    v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, ResultLength, &ResultLength);
    *v6 = 1;
  }
  v12 = *a3;
  v13 = *((_DWORD *)*a3 + 1);
  if ( v13 == a5 )
  {
    if ( v11 < 0 )
      goto LABEL_12;
    if ( v13 != 1 )
      return 0LL;
    v14 = v12[3];
    if ( (v14 & 1) == 0
      && v14 >= 2
      && !*(_WORD *)((char *)v12 + 2 * ((unsigned __int64)v14 >> 1) + (unsigned int)v12[2] - 2) )
    {
      return 0LL;
    }
  }
  v11 = -1073741492;
LABEL_12:
  if ( v6 && *v6 )
  {
    if ( v10 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    *v6 = 0;
  }
  return (unsigned int)v11;
}
