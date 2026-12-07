/*
 * XREFs of RtlpMuiRegCreateKernelRegistryInfo
 * Callers:
 *     MUIRegistrySystemRoutine
 * Callees:
 *     _RtlpMuiRegSerializeRegistryInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLoadRegistryInfo
 */

__int64 __fastcall RtlpMuiRegCreateKernelRegistryInfo(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        _DWORD *a7)
{
  int v10; // ebp
  _DWORD *RegistryInfo; // rax
  _QWORD *v12; // rdi
  int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  _WORD *v16; // rcx
  __int64 v17; // r8
  _OWORD *Pool2; // rax
  void *v19; // rsi
  unsigned int NumberOfBytes[14]; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0;
  if ( a1 && a2 && a3 && a5 && a7 )
  {
    RegistryInfo = RtlpMuiRegCreateRegistryInfo();
    v12 = RegistryInfo;
    if ( RegistryInfo )
    {
      v13 = RtlpMuiRegLoadRegistryInfo((__int64)RegistryInfo);
      if ( v13 >= 0 )
      {
        v14 = v12[3];
        v15 = *(unsigned __int16 *)(v14 + 6);
        if ( (_WORD)v15 )
        {
          v16 = *(_WORD **)(v14 + 16);
          v17 = v15;
          do
          {
            if ( (*v16 & 0x9020) == 0x20 && (*v16 & 3) != 0 )
            {
              ++v10;
            }
            v16 += 14;
            --v17;
          }
          while ( v17 );
        }
        *a3 = v10;
        *a5 = 0;
        if ( a4 && (int)RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)v12, a4, 1, 0LL) >= 0 )
        {
          *a5 = 1;
        }
        *a7 = 0;
        if ( a6 && (int)RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)v12, a6, 1, 0LL) >= 0 )
        {
          *a7 = 1;
        }
        NumberOfBytes[0] = 0;
        v13 = RtlpMuiRegSerializeRegistryInfo((__int64)v12, 0LL, NumberOfBytes);
        if ( v13 >= 0 )
        {
          if ( NumberOfBytes[0]
            && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'rtlm'), (v19 = Pool2) != 0LL) )
          {
            v13 = RtlpMuiRegSerializeRegistryInfo((__int64)v12, Pool2, NumberOfBytes);
            if ( v13 < 0 )
            {
              ExFreePoolWithTag(v19, 0);
            }
            else
            {
              *a1 = v19;
              *a2 = NumberOfBytes[0];
            }
          }
          else
          {
            v13 = -1073741801;
          }
        }
      }
      RtlpMuiRegFreeRegistryInfo((__int64)v12, 0xFFFu);
      ExFreePoolWithTag(v12, 0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v13;
}
