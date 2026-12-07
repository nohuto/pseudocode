/*
 * XREFs of PipUpdateDeviceProducts
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryBootTimeValues
 *     RtlGetPersistedStateLocation
 */

void __fastcall PipUpdateDeviceProducts(PVOID P)
{
  ULONG v1; // esi
  PVOID v2; // rbx
  PVOID v3; // rdi
  wchar_t *v4; // r15
  WCHAR *Pool2; // r12
  __int64 v6; // rcx
  ULONG BufferLengthIn; // ebx
  __int64 v8; // rcx
  ULONG v9; // r14d
  unsigned int v10; // r13d
  int v11; // eax
  ULONG v12; // ebx
  __int64 v13; // rcx
  ULONG v14; // esi
  int v15; // r14d
  PVOID v16; // r13
  ULONG v17; // ebx
  __int64 v18; // rcx
  __int64 BufferLengthOut; // [rsp+48h] [rbp-59h] BYREF
  int v20; // [rsp+50h] [rbp-51h] BYREF
  void *v21; // [rsp+58h] [rbp-49h]
  PVOID v22; // [rsp+60h] [rbp-41h]
  HANDLE v23; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-31h] BYREF
  int v25; // [rsp+74h] [rbp-2Dh] BYREF
  HANDLE v26; // [rsp+78h] [rbp-29h] BYREF
  LARGE_INTEGER v27; // [rsp+80h] [rbp-21h] BYREF
  HANDLE v28; // [rsp+88h] [rbp-19h] BYREF
  ULONG v29; // [rsp+90h] [rbp-11h] BYREF
  ULONG v30; // [rsp+94h] [rbp-Dh] BYREF
  ULONG v31; // [rsp+98h] [rbp-9h] BYREF
  HANDLE v32; // [rsp+A0h] [rbp-1h] BYREF
  char *TargetPath; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+Fh] BYREF
  wchar_t Str1[8]; // [rsp+B8h] [rbp+17h] BYREF

  v1 = 0;
  v22 = P;
  v2 = P;
  v27.QuadPart = 0LL;
  v34 = 0LL;
  v3 = 0LL;
  v28 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  TargetPath = 0LL;
  Pool2 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  LODWORD(BufferLengthOut) = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v20 = 0;
  v21 = 0LL;
  if ( (int)PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 15, &TargetPath) < 0
    || (unsigned int)PnpCtxRegOpenKey(0LL, TargetPath, L"Current\\ProductIds", 0, 0x20019u, &v32) == -1073741772
    || RtlGetPersistedStateLocation(
         L"DynamicInstalledProducts",
         0LL,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\DynamicInstalled",
         LocationTypeRegistry,
         0LL,
         0,
         (PULONG)&BufferLengthOut) != STATUS_BUFFER_OVERFLOW )
  {
    v16 = 0LL;
    goto LABEL_55;
  }
  BufferLengthIn = BufferLengthOut;
  TargetPath = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferLengthOut, 'nipP');
  v4 = (wchar_t *)TargetPath;
  if ( !TargetPath )
  {
    goto LABEL_52;
  }
  if ( RtlGetPersistedStateLocation(
         L"DynamicInstalledProducts",
         0LL,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Update\\TargetingInfo\\DynamicInstalled",
         LocationTypeRegistry,
         (PWCHAR)TargetPath,
         BufferLengthIn,
         (PULONG)&BufferLengthOut) < 0 )
  {
    goto LABEL_52;
  }
  if ( (unsigned int)PnpCtxRegCreateTree(0LL, 0LL, v4, 0, 0x2001Fu, 0LL, &v28, 0LL) )
  {
    goto LABEL_52;
  }
  KeQueryBootTimeValues(&BufferLengthOut, &v27, &v34);
  v27.QuadPart -= v34;
  if ( (unsigned int)PnpCtxRegQueryInfoKey(v8, v28, &v29, &v24, 0LL, 0LL, 0LL) )
  {
    goto LABEL_52;
  }
  v9 = v29;
  if ( !v29 )
  {
    goto LABEL_36;
  }
  v10 = v24 + 1;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v24 + 1), 'nipP');
  if ( !Pool2 )
  {
LABEL_52:
    v16 = 0LL;
    goto LABEL_54;
  }
  if ( !v9 )
  {
    goto LABEL_36;
  }
  do
  {
    v24 = v10;
    if ( v23 )
    {
      PnpCtxRegCloseKey(v6, v23);
      v23 = 0LL;
    }
    if ( (int)PnpCtxRegEnumKey(v6, v28, v1, (char *)Pool2, &v24) >= 0
      && (int)PnpCtxRegOpenKey(0LL, (char *)v28, Pool2, 0, 0x2001Fu, &v23) >= 0 )
    {
      LODWORD(BufferLengthOut) = 14;
      if ( (int)PnpCtxRegQueryValue(v6, v23, L"Source", &v20, Str1, (unsigned int *)&BufferLengthOut) >= 0
        && v20 == 1
        && (_DWORD)BufferLengthOut == 14
        && !wcsicmp(Str1, L"SMBIOS") )
      {
        LODWORD(BufferLengthOut) = 0;
        if ( (unsigned int)PnpCtxRegQueryValue(v6, v32, Pool2, 0LL, 0LL, (unsigned int *)&BufferLengthOut) == -1073741772 )
        {
          if ( v3 )
          {
            ExFreePoolWithTag(v3, 0);
            v3 = 0LL;
          }
          LODWORD(BufferLengthOut) = 0;
          v11 = PnpCtxRegQueryValue(v6, v23, L"Version", &v20, v3, (unsigned int *)&BufferLengthOut);
          if ( v11 == -1073741789 )
          {
            v12 = BufferLengthOut;
            v3 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)BufferLengthOut, 'nipP');
            if ( !v3 )
            {
LABEL_31:
              PnpCtxRegSetValue(v6, v23, L"DeactivationTime", 3u, &v27, 8u);
              if ( v3 )
              {
                PnpCtxRegSetValue(v13, v23, L"DeactivationVersion", 1u, v3, v12);
              }
              PnpCtxRegDeleteValue(v13, v23, L"Version");
              goto LABEL_34;
            }
            v11 = PnpCtxRegQueryValue(v6, v23, L"Version", &v20, v3, (unsigned int *)&BufferLengthOut);
          }
          if ( v11 == -1073741772 )
          {
            goto LABEL_34;
          }
          v12 = BufferLengthOut;
          if ( (v11 < 0 || v20 != 1 || (unsigned int)BufferLengthOut < 2) && v3 )
          {
            ExFreePoolWithTag(v3, 0);
            v3 = 0LL;
          }
          goto LABEL_31;
        }
      }
    }
LABEL_34:
    ++v1;
  }
  while ( v1 < v9 );
  v4 = (wchar_t *)TargetPath;
LABEL_36:
  if ( (unsigned int)PnpCtxRegQueryInfoKey(v6, v32, 0LL, 0LL, &v30, &v25, 0LL) || (v14 = v30) == 0 )
  {
    v16 = v21;
  }
  else
  {
    v15 = v25 + 1;
    v16 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v25 + 1), 'nipP');
    if ( v16 )
    {
      v17 = 0;
      if ( v14 )
      {
        do
        {
          v25 = v15;
          if ( v26 )
          {
            PnpCtxRegCloseKey(v6, v26);
            v26 = 0LL;
          }
          if ( (int)PnpCtxRegEnumValue(v6, v32, v17, v16, &v25, 0LL, 0LL, 0LL) >= 0
            && (int)PnpCtxRegCreateKey(0LL, (__int64)v28, (const WCHAR *)v16, 0, 0x20006u, 0LL, &v26, &v31) >= 0 )
          {
            if ( v31 == 1 )
            {
              PnpCtxRegSetValue(v6, v26, L"CreationTime", 3u, &v27, 8u);
            }
            LODWORD(BufferLengthOut) = 0;
            if ( (unsigned int)PnpCtxRegQueryValue(v6, v26, L"Version", 0LL, 0LL, (unsigned int *)&BufferLengthOut) == -1073741772
              && PnpCtxRegSetValue(v6, v26, L"Version", 1u, L"0.0.0.0", 0x10u) >= 0 )
            {
              PnpCtxRegSetValue(v6, v26, L"ActivationTime", 3u, &v27, 8u);
              PnpCtxRegSetValue(v18, v26, L"Source", 1u, (void *)L"SMBIOS", 0xEu);
            }
          }
          ++v17;
        }
        while ( v17 < v14 );
        v4 = (wchar_t *)TargetPath;
      }
    }
  }
LABEL_54:
  v2 = v22;
LABEL_55:
  if ( v26 )
  {
    PnpCtxRegCloseKey(v6, v26);
  }
  if ( v32 )
  {
    PnpCtxRegCloseKey(v6, v32);
  }
  if ( v23 )
  {
    PnpCtxRegCloseKey(v6, v23);
  }
  if ( v28 )
  {
    PnpCtxRegCloseKey(v6, v28);
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
