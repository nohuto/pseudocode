/*
 * XREFs of _CmServiceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmServiceFilterCallback(_QWORD *a1, const wchar_t *a2, __int64 a3, __int64 a4)
{
  const wchar_t *v5; // r15
  _QWORD *v6; // r14
  char v7; // di
  const WCHAR *v8; // rdx
  int DeviceRegProp; // edi
  unsigned int v10; // eax
  void *v11; // rcx
  PVOID Pool2; // rax
  int v13; // esi
  _DWORD *v14; // rax
  unsigned int v15; // r13d
  int v16; // r12d
  unsigned int v17; // r15d
  int *v18; // r14
  unsigned int v19; // eax
  int InstallerClassRegProp; // eax
  void *v21; // rcx
  PVOID v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  const WCHAR *i; // rdi
  __int64 v26; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-B8h]
  _QWORD *v30; // [rsp+50h] [rbp-B0h]
  const wchar_t *v31; // [rsp+58h] [rbp-A8h]
  _DWORD v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v33[2]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v34; // [rsp+70h] [rbp-90h]
  UNICODE_STRING String2; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v37[40]; // [rsp+A0h] [rbp-60h] BYREF

  v29 = a3;
  v31 = a2;
  v30 = a1;
  NumberOfBytes = 0LL;
  v5 = a2;
  v6 = a1;
  v7 = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( a4 )
  {
    v8 = *(const WCHAR **)a4;
    if ( *(_QWORD *)a4 && *v8 )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, v8) < 0 )
      {
        return v7;
      }
      while ( 1 )
      {
        LODWORD(NumberOfBytes) = *(_DWORD *)(a4 + 16);
        DeviceRegProp = CmGetDeviceRegProp(
                          v6,
                          v5,
                          0LL,
                          5,
                          (int *)&NumberOfBytes + 1,
                          *(wchar_t **)(a4 + 8),
                          (int *)&NumberOfBytes,
                          0);
        v10 = NumberOfBytes;
        if ( !DeviceRegProp && (unsigned int)NumberOfBytes < 2 )
        {
LABEL_13:
          v13 = -1073741811;
          goto LABEL_18;
        }
        if ( DeviceRegProp != -1073741789 )
        {
          break;
        }
        if ( (unsigned int)NumberOfBytes < 2 )
        {
          goto LABEL_13;
        }
        v11 = *(void **)(a4 + 8);
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
          v10 = NumberOfBytes;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'RPNP');
        *(_QWORD *)(a4 + 8) = Pool2;
        if ( !Pool2 )
        {
          *(_DWORD *)(a4 + 16) = 0;
          v13 = -1073741801;
          goto LABEL_18;
        }
        *(_DWORD *)(a4 + 16) = NumberOfBytes;
      }
      v13 = DeviceRegProp;
      if ( DeviceRegProp
        || (*(_WORD *)(*(_QWORD *)(a4 + 8) + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 16) >> 1) - 2) = 0,
            RtlInitUnicodeStringEx(&String2, *(PCWSTR *)(a4 + 8)) < 0)
        || !RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
      {
LABEL_18:
        v32[0] = 1;
        v14 = v32;
        v32[1] = 2;
        v15 = 0;
        while ( 1 )
        {
          v34 = v14;
          v7 = 0;
          if ( v15 >= 2 )
          {
            return v7;
          }
          v16 = *v14;
          v33[0] = 18;
          v33[1] = 19;
          if ( v16 == 2 )
          {
            LODWORD(NumberOfBytes) = 78;
            v13 = CmGetDeviceRegProp(v6, v5, 0LL, 9, (int *)&NumberOfBytes + 1, v37, (int *)&NumberOfBytes, 0);
            v7 = 0;
            if ( v13 < 0 || HIDWORD(NumberOfBytes) != 1 || (unsigned int)NumberOfBytes < 2 )
            {
              return v7;
            }
            v37[38] = 0;
          }
          v17 = 0;
          v18 = v33;
          do
          {
            while ( 1 )
            {
              v19 = *(_DWORD *)(a4 + 16);
              LODWORD(NumberOfBytes) = v19;
              if ( v16 == 1 )
              {
                InstallerClassRegProp = CmGetDeviceRegProp(
                                          v30,
                                          v31,
                                          0LL,
                                          *v18,
                                          (int *)&NumberOfBytes + 1,
                                          *(wchar_t **)(a4 + 8),
                                          (int *)&NumberOfBytes,
                                          0);
LABEL_30:
                v13 = InstallerClassRegProp;
                v19 = NumberOfBytes;
                goto LABEL_31;
              }
              if ( v16 == 2 )
              {
                InstallerClassRegProp = CmGetInstallerClassRegProp(
                                          (__int64)v30,
                                          (__int64)v37,
                                          0LL,
                                          *v18,
                                          (_DWORD *)&NumberOfBytes + 1,
                                          *(_WORD **)(a4 + 8),
                                          (int *)&NumberOfBytes);
                goto LABEL_30;
              }
LABEL_31:
              if ( !v13 && v19 < 2 )
              {
LABEL_33:
                v13 = -1073741811;
                goto LABEL_34;
              }
              if ( v13 != -1073741789 )
              {
                break;
              }
              if ( v19 < 2 )
              {
                goto LABEL_33;
              }
              v21 = *(void **)(a4 + 8);
              if ( v21 )
              {
                ExFreePoolWithTag(v21, 0);
                v19 = NumberOfBytes;
              }
              v22 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'RPNP');
              *(_QWORD *)(a4 + 8) = v22;
              if ( !v22 )
              {
                *(_DWORD *)(a4 + 16) = 0;
                v13 = -1073741801;
                goto LABEL_34;
              }
              *(_DWORD *)(a4 + 16) = NumberOfBytes;
            }
            if ( v13 >= 0 && HIDWORD(NumberOfBytes) == 7 )
            {
              v23 = *(_DWORD *)(a4 + 16);
              if ( v23 > 2 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 8) + 2 * ((unsigned __int64)v23 >> 1) - 2) = 0;
              }
              v24 = *(_DWORD *)(a4 + 16);
              if ( v24 > 4 )
              {
                *(_WORD *)(*(_QWORD *)(a4 + 8) + 2 * ((unsigned __int64)v24 >> 1) - 4) = 0;
              }
              for ( i = *(const WCHAR **)(a4 + 8); *i; i += v26 + 1 )
              {
                if ( RtlInitUnicodeStringEx(&String2, i) >= 0 && RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
                {
                  v6 = v30;
                  v5 = v31;
                  goto LABEL_57;
                }
                v26 = -1LL;
                do
                {
                  ++v26;
                }
                while ( i[v26] );
              }
            }
LABEL_34:
            ++v17;
            ++v18;
          }
          while ( v17 < 2 );
          ++v15;
          v6 = v30;
          v14 = v34 + 1;
          v5 = v31;
        }
      }
LABEL_57:
      a3 = v29;
    }
    v7 = 1;
    if ( *(_QWORD *)(a4 + 24) )
    {
      return guard_dispatch_icall_no_overrides((__int64)v6, v5, a3, *(_QWORD *)(a4 + 32));
    }
  }
  return v7;
}
