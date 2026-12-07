/*
 * XREFs of FastGetProfileValue
 * Callers:
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     InitScancodeMap
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memmove
 *     OpenCacheKeyEx
 */

__int64 __fastcall FastGetProfileValue(
        PCUNICODE_STRING Source,
        __int64 a2,
        const WCHAR *a3,
        const void *a4,
        void *a5,
        size_t Size,
        int a7)
{
  unsigned int v9; // ebx
  int v11; // ebx
  BYTE *Text; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  HANDLE v15; // rsi
  ULONG *p_KeyValueInformation; // rbx
  NTSTATUS v17; // eax
  ULONG Length; // [rsp+30h] [rbp-A1h] BYREF
  int v20; // [rsp+34h] [rbp-9Dh] BYREF
  unsigned int v21; // [rsp+38h] [rbp-99h]
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+40h] [rbp-91h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-89h] BYREF
  __int128 KeyValueInformation; // [rsp+58h] [rbp-79h] BYREF
  _WORD v25[40]; // [rsp+70h] [rbp-61h] BYREF

  v21 = a2;
  Length = 0;
  DestinationString = 0LL;
  v9 = a2;
  KeyValueInformation = 0LL;
  v20 = *(_DWORD *)(W32GetUserSessionState(Source, a2) + 50296) | a7;
  if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v25[0] = 0;
    v11 = 0;
    MessageResourceEntry = 0LL;
    if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, (unsigned __int16)a3, &MessageResourceEntry) >= 0 )
    {
      Text = MessageResourceEntry->Text;
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *(_WORD *)&Text[2 * v13] );
      v11 = v13 - 2;
      if ( v11 < 0 )
      {
        goto LABEL_6;
      }
      if ( v11 > 39 )
      {
        v11 = 39;
      }
      memmove(v25, Text, 2LL * v11);
    }
    v25[v11] = 0;
LABEL_6:
    v9 = v21;
    a3 = v25;
    goto LABEL_7;
  }
  while ( 1 )
  {
LABEL_7:
    v15 = OpenCacheKeyEx(Source, v9, 131097LL, &v20);
    if ( !v15 )
    {
      if ( (a7 & 0x10) == 0 )
      {
        goto LABEL_19;
      }
      return 0LL;
    }
    if ( (_DWORD)Size )
    {
      Length = Size + 12;
      p_KeyValueInformation = (ULONG *)Win32AllocPoolWithQuotaZInitImpl(v14, (unsigned int)(Size + 12), 1919972181LL);
      if ( !p_KeyValueInformation )
      {
        goto LABEL_18;
      }
    }
    else
    {
      Length = 16;
      p_KeyValueInformation = (ULONG *)&KeyValueInformation;
    }
    RtlInitUnicodeString(&DestinationString, a3);
    v17 = ZwQueryValueKey(v15, &DestinationString, KeyValuePartialInformation, p_KeyValueInformation, Length, &Length);
    if ( v17 >= 0 )
    {
      break;
    }
    if ( v17 == STATUS_BUFFER_OVERFLOW && !(_DWORD)Size )
    {
      ZwClose(v15);
      return p_KeyValueInformation[2];
    }
    if ( !v20 )
    {
      if ( (_DWORD)Size )
      {
        GreDeleteFastMutex((char *)p_KeyValueInformation);
      }
LABEL_18:
      ZwClose(v15);
LABEL_19:
      if ( a4 )
      {
        memmove(a5, a4, (unsigned int)Size);
        return (unsigned int)Size;
      }
      return 0LL;
    }
    if ( (_DWORD)Size )
    {
      GreDeleteFastMutex((char *)p_KeyValueInformation);
    }
    ZwClose(v15);
    v9 = v21;
  }
  Length = p_KeyValueInformation[2];
  memmove(a5, p_KeyValueInformation + 3, Length);
  if ( (_DWORD)Size )
  {
    GreDeleteFastMutex((char *)p_KeyValueInformation);
  }
  ZwClose(v15);
  return Length;
}
