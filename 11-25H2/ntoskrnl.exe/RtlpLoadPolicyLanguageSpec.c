/*
 * XREFs of RtlpLoadPolicyLanguageSpec
 * Callers:
 *     RtlpLoadLanguageConfigList
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     LdrpQueryValueKey
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetOrAddString
 */

__int64 __fastcall RtlpLoadPolicyLanguageSpec(HANDLE KeyHandle, __int64 a2, _BYTE *a3, __int16 *a4)
{
  int v8; // esi
  int v9; // eax
  PVOID Pool2; // rdi
  int InstalledLanguageIndex; // ebx
  __int16 v12; // r8
  __int16 v14[2]; // [rsp+30h] [rbp-20h] BYREF
  SIZE_T NumberOfBytes; // [rsp+34h] [rbp-1Ch] BYREF
  ULONG Lcid; // [rsp+3Ch] [rbp-14h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  __int16 v18; // [rsp+88h] [rbp+38h] BYREF

  Lcid = 0;
  v18 = 0;
  v14[0] = -1;
  DestinationString = 0LL;
  if ( !a2 || !KeyHandle )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 1;
  NumberOfBytes = 0x100000000LL;
  RtlInitUnicodeString(&DestinationString, L"PreferredUILanguages");
  v9 = LdrpQueryValueKey(KeyHandle, &DestinationString, (_DWORD *)&NumberOfBytes + 1, 0LL, (ULONG *)&NumberOfBytes);
  if ( !(_DWORD)NumberOfBytes || v9 == -1073741772 )
  {
    return (unsigned int)-1073741823;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'rtlm');
  if ( Pool2 )
  {
    InstalledLanguageIndex = LdrpQueryValueKey(
                               KeyHandle,
                               &DestinationString,
                               (_DWORD *)&NumberOfBytes + 1,
                               Pool2,
                               (ULONG *)&NumberOfBytes);
    if ( InstalledLanguageIndex >= 0 )
    {
      if ( HIDWORD(NumberOfBytes) == 1
        && (RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2), RtlCultureNameToLCID(&DestinationString, &Lcid)) )
      {
        v12 = Lcid;
        if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
        {
          goto LABEL_14;
        }
        InstalledLanguageIndex = RtlpMuiRegGetOrAddString(a2, DestinationString.Buffer, 0, &v18);
        if ( InstalledLanguageIndex >= 0 )
        {
          v12 = v18;
          v8 = 3;
LABEL_14:
          InstalledLanguageIndex = RtlpMuiRegGetInstalledLanguageIndex(a2, v8, v12, v14);
          if ( InstalledLanguageIndex >= 0 )
          {
            if ( a3 )
            {
              *a3 = 2;
            }
            if ( a4 )
            {
              *a4 = v14[0];
            }
          }
        }
      }
      else
      {
        InstalledLanguageIndex = -1073741823;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)InstalledLanguageIndex;
  }
  return (unsigned int)-1073741801;
}
