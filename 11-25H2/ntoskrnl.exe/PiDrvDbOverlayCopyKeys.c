/*
 * XREFs of PiDrvDbOverlayCopyKeys
 * Callers:
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDrvDbOverlayCopyKeys
 *     ZwClose
 *     ZwQueryKey
 */

__int64 __fastcall PiDrvDbOverlayCopyKeys(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8)
{
  ULONG v10; // esi
  char *Pool2; // rdi
  unsigned int v12; // r13d
  PVOID v13; // r15
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  ULONG v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // eax
  ULONG i; // r12d
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // r13d
  __int64 v24; // rsi
  unsigned int j; // r14d
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rax
  HANDLE v29; // rdx
  int v30; // eax
  unsigned int v31; // r12d
  SIZE_T v32; // r14
  unsigned int v34; // [rsp+40h] [rbp-71h] BYREF
  SIZE_T NumberOfBytes; // [rsp+44h] [rbp-6Dh] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-65h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-61h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-49h]
  int v41; // [rsp+6Ch] [rbp-45h] BYREF
  ULONG v42; // [rsp+70h] [rbp-41h] BYREF
  ULONG v43; // [rsp+74h] [rbp-3Dh] BYREF
  HANDLE v44; // [rsp+78h] [rbp-39h] BYREF
  __int64 v45; // [rsp+80h] [rbp-31h]
  PVOID P; // [rsp+88h] [rbp-29h]
  __int64 v47; // [rsp+90h] [rbp-21h]
  __int64 KeyInformation; // [rsp+98h] [rbp-19h] BYREF
  int v49; // [rsp+A0h] [rbp-11h]

  v45 = a6;
  v40 = a7;
  v10 = 0;
  Pool2 = 0LL;
  v47 = a8;
  KeyHandle = 0LL;
  KeyInformation = 0LL;
  v12 = 0;
  v49 = 0;
  v13 = 0LL;
  v44 = 0LL;
  P = 0LL;
  Handle = 0LL;
  v41 = 0;
  v42 = 0;
  v34 = 0;
  v36 = 0;
  NumberOfBytes = 0LL;
  v43 = 0;
  ResultLength = 0;
  v14 = PnpCtxRegOpenKey(0LL, a1, a2, 8u, 0x20019u, &KeyHandle);
  if ( v14 >= 0 )
  {
    if ( ZwQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &ResultLength) >= 0 )
    {
      if ( (KeyInformation & 0x200000000LL) != 0 )
      {
        v14 = -2147483603;
        goto LABEL_81;
      }
      v10 = (KeyInformation & 0x100000000LL) != 0;
    }
    v15 = PnpCtxRegCreateKey(0LL, a3, a4, v10, 0x6001Fu, 0LL, &v44, &v42);
    v17 = 0;
    v14 = v15;
    if ( v15 >= 0 )
    {
      if ( (int)PnpCtxRegQueryInfoKey(v16, KeyHandle, 0LL, &v34, 0LL, &v36, &NumberOfBytes) >= 0 )
      {
        v19 = v36;
        if ( v34 > v36 )
        {
          v19 = v34;
        }
        v12 = 2 * v19 + 2;
        HIDWORD(NumberOfBytes) = v12;
        if ( 2 * v19 != -2 )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'bdpP');
          if ( !Pool2 )
          {
            v14 = -1073741670;
            goto LABEL_81;
          }
        }
      }
      if ( (!(_DWORD)NumberOfBytes
         || (v13 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'bdpP')) != 0LL)
        && (!v45 || !v40 || (P = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v40, 'bdpP')) != 0LL) )
      {
        for ( i = 0; ; ++i )
        {
          v34 = v12 >> 1;
          v36 = i;
          v21 = PnpCtxRegEnumKey(v18, KeyHandle, i, Pool2, &v34);
          if ( v21 == -2147483622 )
          {
            if ( v14 >= 0 )
            {
              v31 = NumberOfBytes;
              while ( 1 )
              {
                v34 = v12 >> 1;
                LODWORD(NumberOfBytes) = v31;
                v21 = PnpCtxRegEnumValue(v22, KeyHandle, v17, Pool2, &v34, &v43, v13, (unsigned int *)&NumberOfBytes);
                if ( v21 == -2147483622 )
                {
                  break;
                }
                if ( v21 == -1073741789 )
                {
                  if ( v34 > v12 >> 1 )
                  {
                    v12 = 2 * v34;
                    if ( Pool2 )
                    {
                      ExFreePoolWithTag(Pool2, 0);
                    }
                    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'bdpP');
                    if ( !Pool2 )
                    {
                      goto LABEL_55;
                    }
                  }
                  v32 = (unsigned int)NumberOfBytes;
                  if ( (unsigned int)NumberOfBytes > v31 )
                  {
                    v31 = NumberOfBytes;
                    if ( v13 )
                    {
                      ExFreePoolWithTag(v13, 0);
                    }
                    v13 = ExAllocatePool2(POOL_FLAG_PAGED, v32, 'bdpP');
                    if ( !v13 )
                    {
                      goto LABEL_15;
                    }
                  }
                  --v17;
                }
                else
                {
                  if ( v21 < 0 )
                  {
                    goto LABEL_74;
                  }
                  if ( v42 != 2
                    || (ResultLength = 0,
                        (unsigned int)PnpCtxRegQueryValue(v22, v44, (const WCHAR *)Pool2, 0LL, 0LL, &ResultLength) != -1073741789) )
                  {
                    v14 = PnpCtxRegSetValue(v22, v44, (const WCHAR *)Pool2, v43, v13, NumberOfBytes);
                    if ( v14 < 0 )
                    {
                      goto LABEL_75;
                    }
                  }
                }
                ++v17;
              }
            }
            goto LABEL_75;
          }
          if ( v21 != -1073741789 )
          {
            break;
          }
          v12 = 2 * v34;
          HIDWORD(NumberOfBytes) = 2 * v34;
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'bdpP');
          if ( !Pool2 )
          {
LABEL_55:
            v14 = -1073741670;
            goto LABEL_77;
          }
          --i;
LABEL_54:
          ;
        }
        if ( v21 < 0 )
        {
          goto LABEL_74;
        }
        v18 = v45;
        v23 = 0;
        if ( v45 )
        {
          v24 = v34;
          if ( v34 )
          {
            for ( j = 0; j < v40; ++j )
            {
              if ( !wcsnicmp(*(const wchar_t **)(v18 + 8LL * j), (const wchar_t *)Pool2, (unsigned int)(v24 - 1)) )
              {
                v26 = *(_QWORD *)(v45 + 8LL * j) + 2 * v24;
                v27 = *(_WORD *)(v26 - 2);
                if ( !v27 )
                {
                  LODWORD(v24) = 0;
                  break;
                }
                if ( v27 == 92 && P )
                {
                  v28 = v23++;
                  *((_QWORD *)P + v28) = v26;
                }
              }
              v18 = v45;
            }
            i = v36;
            if ( !(_DWORD)v24 )
            {
              v17 = 0;
              goto LABEL_53;
            }
          }
          v17 = 0;
        }
        if ( !v47 )
        {
          goto LABEL_47;
        }
        v21 = PnpCtxRegOpenKey(0LL, v47, (const WCHAR *)Pool2, 0, 0x20019u, &Handle);
        if ( v21 == -1073741772 )
        {
          Handle = 0LL;
LABEL_53:
          v12 = HIDWORD(NumberOfBytes);
          goto LABEL_54;
        }
        if ( v21 < 0 )
        {
LABEL_74:
          v14 = v21;
          goto LABEL_75;
        }
        v14 = PnpCtxRegQueryInfoKey(v18, Handle, &v41, 0LL, 0LL, 0LL, 0LL);
        if ( v14 < 0 )
        {
          goto LABEL_75;
        }
        if ( v41 )
        {
LABEL_47:
          v29 = Handle;
        }
        else
        {
          ZwClose(Handle);
          v29 = 0LL;
          Handle = 0LL;
        }
        v30 = PiDrvDbOverlayCopyKeys(
                (__int64)KeyHandle,
                (const WCHAR *)Pool2,
                (__int64)v44,
                (const WCHAR *)Pool2,
                0,
                (unsigned __int64)P & -(__int64)(v23 != 0),
                v23,
                (__int64)v29);
        v14 = v30;
        if ( v30 == -2147483603 )
        {
          v14 = 0;
        }
        else if ( v30 < 0 )
        {
          goto LABEL_75;
        }
        goto LABEL_53;
      }
LABEL_15:
      v14 = -1073741670;
LABEL_75:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
LABEL_77:
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
  }
LABEL_81:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v44 )
  {
    ZwClose(v44);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v14;
}
