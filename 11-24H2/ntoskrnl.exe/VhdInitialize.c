/*
 * XREFs of VhdInitialize
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     ExAllocatePool2
 *     KeBugCheckEx
 *     memmove
 *     memset_0
 *     PnpBootDeviceWait
 *     RtlFreeAnsiString
 *     RtlStringCbCatW
 *     RtlStringCbPrintfW
 *     RtlStringFromGUID
 *     strstr
 *     VhdiGetDiskParameters
 *     VhdiMountVhdFile
 */

__int64 __fastcall VhdInitialize(__int64 a1)
{
  const char *v2; // rcx
  int DiskParameters; // ebx
  char *v4; // rax
  _QWORD *v5; // rax
  _QWORD *i; // rcx
  ULONG_PTR v7; // rdi
  char v8; // r12
  const wchar_t *v9; // r13
  int v10; // ecx
  __int64 v11; // r15
  __int64 v12; // rax
  SIZE_T v13; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rdx
  unsigned int v18; // esi
  _DWORD *v19; // r12
  __int64 v20; // rcx
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v23; // [rsp+40h] [rbp-99h] BYREF
  __int128 v24; // [rsp+50h] [rbp-89h]
  _DWORD v25[52]; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v26; // [rsp+140h] [rbp+67h] BYREF
  unsigned int v27; // [rsp+148h] [rbp+6Fh] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+150h] [rbp+77h] BYREF
  __int64 v29; // [rsp+158h] [rbp+7Fh] BYREF

  v25[1] = 0;
  v23 = 0LL;
  v24 = 0LL;
  memset_0(v25, 0, 0x8CuLL);
  v2 = *(const char **)(a1 + 184);
  GuidString = 0LL;
  LOBYTE(v26) = 0;
  DiskParameters = 0;
  pszSrc = 0LL;
  v29 = 0LL;
  v27 = 0;
  v4 = strstr(v2, "vdisk(");
  if ( v4 && strstr(v4 + 1, "partition(") )
  {
    v5 = *(_QWORD **)(a1 + 232);
    for ( i = (_QWORD *)*v5; ; i = (_QWORD *)*i )
    {
      if ( i == v5 )
      {
        return (unsigned int)DiskParameters;
      }
      if ( i[7] )
      {
        break;
      }
    }
    if ( i )
    {
      DiskParameters = VhdiGetDiskParameters((_DWORD *)i[7], v25, &v29, (char *)&v26, &pszSrc);
      if ( DiskParameters < 0 )
      {
        v7 = 1LL;
LABEL_36:
        KeBugCheckEx(0x12Fu, v7, DiskParameters, 0LL, 0LL);
      }
      v8 = v26;
      v9 = pszSrc;
      if ( (_BYTE)v26 )
      {
        v10 = 110;
      }
      else
      {
        *(_QWORD *)&v24 = pszSrc;
        *(_QWORD *)&v23 = v25;
        *((_QWORD *)&v23 + 1) = v29;
        v7 = 2LL;
        *((_QWORD *)&v24 + 1) = &v27;
        DiskParameters = PnpBootDeviceWait(a1, 2, (__int64)&VhdiInitializeBootDisk, (__int64)&v23);
        if ( DiskParameters < 0 )
        {
          goto LABEL_36;
        }
        v10 = 74;
      }
      v11 = -1LL;
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v9[v12] );
      v13 = (unsigned int)(v10 + 2 * v12);
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'BdhV');
      v15 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_18;
      }
      if ( v8 )
      {
        if ( RtlStringFromGUID(&RamdiskBootDiskGuid, &GuidString) < 0 )
        {
LABEL_18:
          v7 = 3LL;
LABEL_35:
          DiskParameters = -1073741801;
          goto LABEL_36;
        }
        DiskParameters = RtlStringCbPrintfW(v15, 0x6EuLL, L"\\\\Device\\Ramdisk%wZ", &GuidString);
        RtlFreeAnsiString(&GuidString);
      }
      else
      {
        DiskParameters = RtlStringCbPrintfW(Pool2, 0x4AuLL, L"\\\\Device\\HarddiskVolume%lu", v27);
      }
      if ( DiskParameters < 0 )
      {
        v7 = 4LL;
        goto LABEL_36;
      }
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v15[v16] );
      RtlStringCbCatW(v15, v13, v9);
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v15[v17] );
      DiskParameters = VhdiMountVhdFile(v15, 2 * (int)v17, 0, 1, 0LL);
      if ( DiskParameters < 0 )
      {
        v7 = 5LL;
        goto LABEL_36;
      }
      NtVhdBootFile = (__int64)v15;
      v18 = v16 - 1;
      do
      {
        ++v11;
      }
      while ( v9[v11] );
      v26 = 2 * (v11 + v18) + 14;
      v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, 'BdhV');
      if ( !v19 )
      {
        v7 = 7LL;
        goto LABEL_35;
      }
      memmove(v19 + 2, v15 + 1, 2LL * v18);
      v20 = 2 * v18 + 10;
      v19[1] = v20;
      memmove((char *)v19 + v20, v9, 2LL * (unsigned int)(v11 + 1));
      LODWORD(dword_140E0F220) = v26;
      off_140E0A678 = v19;
      *(_BYTE *)v19 = 1;
    }
  }
  return (unsigned int)DiskParameters;
}
