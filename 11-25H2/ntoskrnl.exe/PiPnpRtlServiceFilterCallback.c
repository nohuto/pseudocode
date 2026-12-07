/*
 * XREFs of PiPnpRtlServiceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsDevicePresent
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

char __fastcall PiPnpRtlServiceFilterCallback(_QWORD *a1, const wchar_t *a2, unsigned int a3, __int64 a4)
{
  char v8; // di
  PCUNICODE_STRING v9; // rax
  int DeviceRegProp; // eax
  unsigned int v11; // r14d
  __int64 *i; // rsi
  unsigned int v13; // r8d
  unsigned __int16 *v14; // rdx
  int ObjectProperty; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  const WCHAR *j; // rdi
  __int64 v20; // rax
  PVOID Pool2; // rdi
  void *v22; // rcx
  PVOID v23; // rdi
  void *v24; // rcx
  int v25; // ecx
  ULONG v26; // [rsp+40h] [rbp-99h]
  _BYTE v27[4]; // [rsp+60h] [rbp-79h] BYREF
  SIZE_T NumberOfBytes; // [rsp+64h] [rbp-75h] BYREF
  SIZE_T v29; // [rsp+6Ch] [rbp-6Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-61h] BYREF
  wchar_t v31[40]; // [rsp+90h] [rbp-49h] BYREF

  memset_0(v31, 0, 0x4EuLL);
  v8 = 0;
  DestinationString = 0LL;
  v27[0] = 0;
  NumberOfBytes = 0LL;
  v29 = 0LL;
  if ( !*(_BYTE *)(a4 + 8) || CmIsDevicePresent((__int64)a1, a2, v27) >= 0 && v27[0] )
  {
    v9 = *(PCUNICODE_STRING *)a4;
    if ( *(_QWORD *)a4 && v9->Length >= 2u && *v9->Buffer )
    {
      while ( 1 )
      {
        LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 24);
        DeviceRegProp = CmGetDeviceRegProp(
                          a1,
                          a2,
                          0LL,
                          5,
                          (int *)&NumberOfBytes + 1,
                          *(wchar_t **)(a4 + 16),
                          (int *)&NumberOfBytes,
                          0);
        if ( !DeviceRegProp && (unsigned int)NumberOfBytes < 2 )
        {
          break;
        }
        if ( DeviceRegProp != -1073741789 )
        {
          if ( !DeviceRegProp )
          {
            *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
            if ( RtlInitUnicodeStringEx(&DestinationString, *(PCWSTR *)(a4 + 16)) >= 0 )
            {
              if ( RtlEqualUnicodeString(*(PCUNICODE_STRING *)a4, &DestinationString, 1u) )
              {
                goto LABEL_43;
              }
            }
          }
          break;
        }
        if ( (unsigned int)NumberOfBytes < 2 )
        {
          break;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'GpnP');
        if ( !Pool2 )
        {
          break;
        }
        v22 = *(void **)(a4 + 16);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        *(_DWORD *)(a4 + 24) = NumberOfBytes;
        *(_QWORD *)(a4 + 16) = Pool2;
      }
      v11 = 0;
      for ( i = &qword_140002DE8; ; i += 2 )
      {
        v8 = 0;
        if ( v11 >= 4 )
        {
          break;
        }
        if ( *(_DWORD *)i == 2 && !v31[0] )
        {
          LODWORD(NumberOfBytes) = 78;
          if ( (int)CmGetDeviceRegProp(a1, a2, 0LL, 9, (int *)&NumberOfBytes + 1, v31, (int *)&NumberOfBytes, 0) >= 0
            && HIDWORD(NumberOfBytes) == 1
            && (unsigned int)NumberOfBytes >= 2 )
          {
            v31[38] = 0;
            goto LABEL_13;
          }
          return 0;
        }
        while ( 1 )
        {
LABEL_13:
          v13 = *(_DWORD *)i;
          v14 = v31;
          v26 = *(_DWORD *)(a4 + 24);
          if ( *(_DWORD *)i == 1 )
          {
            v14 = (unsigned __int16 *)a2;
          }
          LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 24);
          ObjectProperty = PnpGetObjectProperty(
                             a1,
                             v14,
                             v13,
                             0LL,
                             0LL,
                             *(i - 1),
                             (_DWORD *)&v29 + 1,
                             *(void **)(a4 + 16),
                             v26,
                             (__int64)&v29,
                             0);
          LODWORD(NumberOfBytes) = v29;
          if ( !ObjectProperty && (unsigned int)v29 < 2 )
          {
            break;
          }
          if ( ObjectProperty != -1073741789 )
          {
            if ( ObjectProperty >= 0 && HIDWORD(v29) == 8210 )
            {
              v17 = *(_DWORD *)(a4 + 24);
              if ( v17 > 2 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)v17 >> 1) - 2) = 0;
              }
              v18 = *(_DWORD *)(a4 + 24);
              if ( v18 > 4 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)v18 >> 1) - 4) = 0;
              }
              for ( j = *(const WCHAR **)(a4 + 16); *j; j += v20 + 1 )
              {
                if ( RtlInitUnicodeStringEx(&DestinationString, j) >= 0
                  && RtlEqualUnicodeString(*(PCUNICODE_STRING *)a4, &DestinationString, 1u) )
                {
                  goto LABEL_43;
                }
                v20 = -1LL;
                do
                {
                  ++v20;
                }
                while ( j[v20] );
              }
            }
            break;
          }
          if ( (unsigned int)v29 < 2 )
          {
            break;
          }
          v23 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v29, 'GpnP');
          if ( !v23 )
          {
            break;
          }
          v24 = *(void **)(a4 + 16);
          if ( v24 )
          {
            ExFreePoolWithTag(v24, 0);
          }
          v25 = NumberOfBytes;
          *(_QWORD *)(a4 + 16) = v23;
          *(_DWORD *)(a4 + 24) = v25;
        }
        ++v11;
      }
    }
    else
    {
LABEL_43:
      v8 = 1;
      if ( *(_QWORD *)(a4 + 32) )
      {
        return guard_dispatch_icall_no_overrides((__int64)a1, a2, a3, *(_QWORD *)(a4 + 40));
      }
    }
  }
  return v8;
}
