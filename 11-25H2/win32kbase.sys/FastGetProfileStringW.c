/*
 * XREFs of FastGetProfileStringW
 * Callers:
 *     FastGetProfileIntW
 *     FastGetProfileStringFromIDW
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     OpenCacheKeyEx
 */

__int64 __fastcall FastGetProfileStringW(
        PCUNICODE_STRING Source,
        __int64 a2,
        const WCHAR *a3,
        char *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        int a7)
{
  unsigned int v9; // r14d
  HANDLE v11; // rsi
  __int64 v12; // rbx
  NTSTATUS v13; // eax
  int v14; // ecx
  unsigned int v16; // edi
  __int64 v17; // r10
  __int64 v18; // rax
  ULONG Length; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+34h] [rbp-44h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF

  Length = 0;
  DestinationString = 0LL;
  v9 = a2;
  v20 = *(_DWORD *)(W32GetUserSessionState(Source, a2) + 50296) | a7;
  while ( 1 )
  {
    v11 = OpenCacheKeyEx(Source, v9, 131097LL, &v20);
    if ( !v11 )
    {
      if ( (a7 & 0x10) != 0 )
      {
        return 0LL;
      }
      goto LABEL_11;
    }
    Length = 2 * a6 + 12;
    v12 = Win32AllocPoolWithQuotaZInitImpl(Length, Length, 1919972181LL);
    if ( !v12 )
    {
      goto LABEL_9;
    }
    RtlInitUnicodeString(&DestinationString, a3);
    v13 = ZwQueryValueKey(v11, &DestinationString, KeyValuePartialInformation, (PVOID)v12, Length, &Length);
    v14 = 0;
    if ( v13 != STATUS_BUFFER_OVERFLOW )
    {
      v14 = v13;
    }
    if ( v14 >= 0 )
    {
      break;
    }
    if ( !v20 )
    {
      GreDeleteFastMutex((char *)v12);
LABEL_9:
      ZwClose(v11);
LABEL_11:
      if ( a4 && (int)RtlStringCchCopyW((char *)a5, (unsigned int)a6, a4) >= 0 )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( *(_WORD *)(v17 + 2 * v18) );
        return (unsigned int)(v18 + 1);
      }
      return 0LL;
    }
    GreDeleteFastMutex((char *)v12);
    ZwClose(v11);
  }
  v16 = a6;
  if ( *(_DWORD *)(v12 + 8) >> 1 < (unsigned int)a6 )
  {
    v16 = *(_DWORD *)(v12 + 8) >> 1;
  }
  if ( *(_DWORD *)(v12 + 8) < 2u )
  {
    *a5 = 0;
  }
  else
  {
    *(_WORD *)(v12 + 2LL * (v16 - 1) + 12) = 0;
    RtlStringCchCopyW((char *)a5, (unsigned int)a6, (char *)(v12 + 12));
  }
  GreDeleteFastMutex((char *)v12);
  ZwClose(v11);
  return v16;
}
