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

char __fastcall PiPnpRtlServiceFilterCallback(_QWORD *a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  char v7; // di
  PCUNICODE_STRING v8; // rax
  int DeviceRegProp; // eax
  unsigned int v10; // r14d
  __int64 *i; // rsi
  unsigned int v12; // r8d
  unsigned __int16 *v13; // rdx
  int ObjectProperty; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  const WCHAR *j; // rdi
  __int64 v19; // rax
  PVOID Pool2; // rdi
  void *v21; // rcx
  PVOID v22; // rdi
  void *v23; // rcx
  int v24; // ecx
  ULONG v25; // [rsp+40h] [rbp-99h]
  _BYTE v26[4]; // [rsp+60h] [rbp-79h] BYREF
  SIZE_T NumberOfBytes; // [rsp+64h] [rbp-75h] BYREF
  SIZE_T v28; // [rsp+6Ch] [rbp-6Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-61h] BYREF
  wchar_t v30[40]; // [rsp+90h] [rbp-49h] BYREF

  memset_0(v30, 0, 0x4EuLL);
  v7 = 0;
  DestinationString = 0LL;
  v26[0] = 0;
  NumberOfBytes = 0LL;
  v28 = 0LL;
  if ( !*(_BYTE *)(a4 + 8) || CmIsDevicePresent((__int64)a1, a2, v26) >= 0 && v26[0] )
  {
    v8 = *(PCUNICODE_STRING *)a4;
    if ( *(_QWORD *)a4 && v8->Length >= 2u && *v8->Buffer )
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
        v21 = *(void **)(a4 + 16);
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 0);
        }
        *(_DWORD *)(a4 + 24) = NumberOfBytes;
        *(_QWORD *)(a4 + 16) = Pool2;
      }
      v10 = 0;
      for ( i = &qword_140002DE8; ; i += 2 )
      {
        v7 = 0;
        if ( v10 >= 4 )
        {
          break;
        }
        if ( *(_DWORD *)i == 2 && !v30[0] )
        {
          LODWORD(NumberOfBytes) = 78;
          if ( (int)CmGetDeviceRegProp(a1, a2, 0LL, 9, (int *)&NumberOfBytes + 1, v30, (int *)&NumberOfBytes, 0) >= 0
            && HIDWORD(NumberOfBytes) == 1
            && (unsigned int)NumberOfBytes >= 2 )
          {
            v30[38] = 0;
            goto LABEL_13;
          }
          return 0;
        }
        while ( 1 )
        {
LABEL_13:
          v12 = *(_DWORD *)i;
          v13 = v30;
          v25 = *(_DWORD *)(a4 + 24);
          if ( *(_DWORD *)i == 1 )
          {
            v13 = a2;
          }
          LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 24);
          ObjectProperty = PnpGetObjectProperty(
                             a1,
                             v13,
                             v12,
                             0LL,
                             0LL,
                             *(i - 1),
                             (_DWORD *)&v28 + 1,
                             *(void **)(a4 + 16),
                             v25,
                             (__int64)&v28,
                             0);
          LODWORD(NumberOfBytes) = v28;
          if ( !ObjectProperty && (unsigned int)v28 < 2 )
          {
            break;
          }
          if ( ObjectProperty != -1073741789 )
          {
            if ( ObjectProperty >= 0 && HIDWORD(v28) == 8210 )
            {
              v16 = *(_DWORD *)(a4 + 24);
              if ( v16 > 2 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)v16 >> 1) - 2) = 0;
              }
              v17 = *(_DWORD *)(a4 + 24);
              if ( v17 > 4 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 16) + 2 * ((unsigned __int64)v17 >> 1) - 4) = 0;
              }
              for ( j = *(const WCHAR **)(a4 + 16); *j; j += v19 + 1 )
              {
                if ( RtlInitUnicodeStringEx(&DestinationString, j) >= 0
                  && RtlEqualUnicodeString(*(PCUNICODE_STRING *)a4, &DestinationString, 1u) )
                {
                  goto LABEL_43;
                }
                v19 = -1LL;
                do
                {
                  ++v19;
                }
                while ( j[v19] );
              }
            }
            break;
          }
          if ( (unsigned int)v28 < 2 )
          {
            break;
          }
          v22 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v28, 'GpnP');
          if ( !v22 )
          {
            break;
          }
          v23 = *(void **)(a4 + 16);
          if ( v23 )
          {
            ExFreePoolWithTag(v23, 0);
          }
          v24 = NumberOfBytes;
          *(_QWORD *)(a4 + 16) = v22;
          *(_DWORD *)(a4 + 24) = v24;
        }
        ++v10;
      }
    }
    else
    {
LABEL_43:
      v7 = 1;
      if ( *(_QWORD *)(a4 + 32) )
      {
        return guard_dispatch_icall_no_overrides(a1);
      }
    }
  }
  return v7;
}
