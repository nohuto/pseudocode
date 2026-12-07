/*
 * XREFs of SmHwAcceleratorMgrAcquireAccelerators
 * Callers:
 *     SmHwAcceleratorMgrPartitionRegister
 * Callees:
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     RtlpQueryRegistryValues
 *     SmAllocEx
 *     SmHwAcceleratorCreate
 *     SmHwAcceleratorMgrReleaseAccelerators
 */

__int64 __fastcall SmHwAcceleratorMgrAcquireAccelerators(__int64 a1)
{
  int v2; // r15d
  _DWORD *v3; // r13
  struct _PRIVILEGE_SET *v4; // rdi
  struct _PRIVILEGE_SET *v5; // r14
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // r15d
  ULONG *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  unsigned int v14; // edi
  ULONG v16; // [rsp+28h] [rbp-E0h]
  int ResourceInformation; // [rsp+38h] [rbp-D0h]
  __int128 v18; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  __int128 v21; // [rsp+60h] [rbp-A8h]
  __int128 v22; // [rsp+70h] [rbp-98h]
  _DWORD v23[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v24; // [rsp+88h] [rbp-80h] BYREF
  __int128 v25; // [rsp+98h] [rbp-70h]
  int v26; // [rsp+A8h] [rbp-60h] BYREF
  int v27; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  unsigned int v29; // [rsp+B8h] [rbp-50h]
  int v30; // [rsp+BCh] [rbp-4Ch]
  char v31; // [rsp+D0h] [rbp-38h]
  int v32; // [rsp+118h] [rbp+10h] BYREF
  __int64 v33; // [rsp+120h] [rbp+18h]
  GUID *v34; // [rsp+128h] [rbp+20h]
  int v35; // [rsp+130h] [rbp+28h]
  int v36; // [rsp+134h] [rbp+2Ch]
  _DWORD *v37; // [rsp+138h] [rbp+30h]
  void *v38; // [rsp+140h] [rbp+38h]
  __int64 v39; // [rsp+148h] [rbp+40h]
  int v40; // [rsp+150h] [rbp+48h]
  struct _PRIVILEGE_SET *v41; // [rsp+158h] [rbp+50h]
  int v42; // [rsp+160h] [rbp+58h]
  __int64 v43; // [rsp+168h] [rbp+60h]
  _OWORD v44[3]; // [rsp+178h] [rbp+70h] BYREF
  int v45[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v46; // [rsp+1B0h] [rbp+A8h]
  const wchar_t *v47; // [rsp+1B8h] [rbp+B0h]
  __int64 v48; // [rsp+1C0h] [rbp+B8h]
  int v49; // [rsp+1C8h] [rbp+C0h]
  __int64 v50; // [rsp+1D0h] [rbp+C8h]
  int v51; // [rsp+1D8h] [rbp+D0h]
  __int64 v52; // [rsp+1E0h] [rbp+D8h]
  int v53; // [rsp+1E8h] [rbp+E0h]
  const wchar_t *v54; // [rsp+1F0h] [rbp+E8h]
  __int64 v55; // [rsp+1F8h] [rbp+F0h]
  int v56; // [rsp+200h] [rbp+F8h]
  __int64 v57; // [rsp+208h] [rbp+100h]
  int v58; // [rsp+210h] [rbp+108h]
  __int64 v59; // [rsp+218h] [rbp+110h]
  int v60; // [rsp+220h] [rbp+118h]
  __int128 v61; // [rsp+228h] [rbp+120h]
  int v62; // [rsp+238h] [rbp+130h]
  __int64 v63; // [rsp+240h] [rbp+138h]
  int v64; // [rsp+248h] [rbp+140h]

  NumberOfBytes = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset_0(&v32, 0, 0x58uLL);
  v27 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v18 = 0LL;
  memset_0(&v26, 0, 0x64uLL);
  *(_QWORD *)v45 = 0LL;
  v50 = 0LL;
  v49 = 0x4000000;
  v46 = 288;
  v47 = L"MaxAcceleratorsPerNuma";
  v2 = *(_DWORD *)(a1 + 1312);
  v53 = 288;
  v3 = (_DWORD *)(a1 + 1308);
  v56 = 0x4000000;
  v54 = L"DescriptorsPerRequest";
  v48 = a1 + 1308;
  v51 = 0;
  memset(v44, 0, sizeof(v44));
  v52 = 0LL;
  v4 = 0LL;
  v55 = a1 + 1312;
  v5 = 0LL;
  v57 = 0LL;
  v58 = 0;
  v59 = 0LL;
  v60 = 0;
  v61 = 0LL;
  v62 = 0;
  v63 = 0LL;
  v64 = 0;
  v20 = 0LL;
  RtlpQueryRegistryValues(
    0,
    (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management\\StoreParameters",
    (__int64)v45,
    0LL,
    v16,
    1);
  if ( (unsigned int)(*(_DWORD *)(a1 + 1312) - 1) > 1 )
  {
    *(_DWORD *)(a1 + 1312) = v2;
  }
  if ( !*v3 )
  {
    v6 = -1073741756;
LABEL_5:
    ResourceInformation = v6;
LABEL_37:
    SmHwAcceleratorMgrReleaseAccelerators(a1);
    goto LABEL_38;
  }
  *(_QWORD *)&v24 = 2097153LL;
  *((_QWORD *)&v24 + 1) = &GUID_ACCELERATOR_TYPE_COMPRESSION;
  *((_QWORD *)&v25 + 1) = PnpDriverObject;
  *(_QWORD *)&v25 = 0LL;
  ResourceInformation = AccelInitializeOffloadWorkspace((__int64)&v24, a1 + 1320);
  v6 = ResourceInformation;
  if ( ResourceInformation < 0 )
  {
    goto LABEL_37;
  }
  while ( 1 )
  {
    if ( HIDWORD(NumberOfBytes) )
    {
      v4 = (struct _PRIVILEGE_SET *)SmAllocEx(HIDWORD(NumberOfBytes), 'LIms', 0xFFFFFFFF);
      if ( !v4 )
      {
        goto LABEL_13;
      }
    }
    v7 = AccelEnumAccelerators(
           (__int64)&GUID_ACCELERATOR_TYPE_COMPRESSION,
           (__int64)v4,
           (__int64)&NumberOfBytes + 4,
           (__int64)&NumberOfBytes);
    ResourceInformation = v7;
    v6 = v7;
    if ( v7 >= 0 )
    {
      break;
    }
    if ( v7 != -1073741789 )
    {
      goto LABEL_37;
    }
    if ( v4 )
    {
      CmSiFreeMemory(v4);
      v4 = 0LL;
    }
  }
  if ( !(_DWORD)NumberOfBytes )
  {
    v6 = -1073741275;
    goto LABEL_5;
  }
  v23[0] = 1;
  v8 = 16 * NumberOfBytes;
  v23[1] = 3;
  if ( 16 * (unsigned __int64)(unsigned int)NumberOfBytes > 0xFFFFFFFF )
  {
    v6 = -1073741675;
    goto LABEL_5;
  }
  v5 = (struct _PRIVILEGE_SET *)SmAllocEx(16LL * (unsigned int)NumberOfBytes, 'hRms', 0xFFFFFFFF);
  if ( !v5 )
  {
LABEL_13:
    v6 = -1073741670;
    goto LABEL_5;
  }
  v33 = *(_QWORD *)(a1 + 1320);
  v34 = &GUID_ACCELERATOR_TYPE_COMPRESSION;
  v38 = &SmHwAcceleratorMgrAccelCallback;
  v35 = NumberOfBytes;
  v37 = v23;
  v42 = HIDWORD(NumberOfBytes);
  v32 = 5767169;
  v39 = a1;
  v40 = 65537;
  v43 = 0LL;
  v36 = 2;
  v41 = v4;
  v21 = 0x200001uLL;
  *((_QWORD *)&v22 + 1) = v8;
  *(_QWORD *)&v22 = v5;
  KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v44);
  v6 = AccelAcquireResourcesSync((__int64)&v32);
  ResourceInformation = v6;
  KiUnstackDetachProcess((__int64)v44, 0);
  if ( v6 < 0 )
  {
    goto LABEL_37;
  }
  for ( i = 0; i < DWORD2(v21); i += 2 )
  {
    v18 = 0x100001uLL;
    v10 = &v5->PrivilegeCount + 2 * i;
    *((_QWORD *)&v18 + 1) = *(_QWORD *)v10;
    memset_0(&v27, 0, 0x64uLL);
    v26 = 6815745;
    ResourceInformation = AccelQueryResourceInformation((__int64)&v18, (__int64)&v26);
    v6 = ResourceInformation;
    if ( ResourceInformation < 0 )
    {
      goto LABEL_37;
    }
    if ( v30 == 2 )
    {
      v18 = 0x200100001uLL;
      *((_QWORD *)&v18 + 1) = *(_QWORD *)v10;
      memset_0(&v27, 0, 0x64uLL);
      v26 = 6815745;
      ResourceInformation = AccelQueryResourceInformation((__int64)&v18, (__int64)&v26);
      v6 = ResourceInformation;
      if ( ResourceInformation < 0 )
      {
        goto LABEL_37;
      }
      if ( (v28 & 0x100) != 0 )
      {
        v18 = 0x500100001uLL;
        *((_QWORD *)&v18 + 1) = *(_QWORD *)v10;
        memset_0(&v27, 0, 0x64uLL);
        v26 = 6815745;
        ResourceInformation = AccelQueryResourceInformation((__int64)&v18, (__int64)&v26);
        v6 = ResourceInformation;
        if ( ResourceInformation < 0 )
        {
          goto LABEL_37;
        }
        if ( (v31 & 1) != 0 )
        {
          v18 = 0x100100001uLL;
          *((_QWORD *)&v18 + 1) = *(_QWORD *)v10;
          memset_0(&v27, 0, 0x64uLL);
          v26 = 6815745;
          ResourceInformation = AccelQueryResourceInformation((__int64)&v18, (__int64)&v26);
          v6 = ResourceInformation;
          if ( ResourceInformation < 0 )
          {
            goto LABEL_37;
          }
          if ( v29 < (unsigned __int16)KeNumberNodes && *(_DWORD *)(a1 + 4LL * v29 + 1048) < *v3 )
          {
            ResourceInformation = SmHwAcceleratorCreate(a1, (__int64 *)v5 + i, v29);
            v6 = ResourceInformation;
            if ( ResourceInformation < 0 )
            {
              goto LABEL_37;
            }
            v11 = v20;
            *(_OWORD *)v10 = 0LL;
            v12 = a1 + 16LL * *(unsigned int *)(v11 + 44) + 24;
            v13 = *(_QWORD **)(v12 + 8);
            if ( *v13 != v12 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v11 = v12;
            *(_QWORD *)(v11 + 8) = v13;
            *v13 = v11;
            *(_QWORD *)(v12 + 8) = v11;
            ++*(_DWORD *)(a1 + 4LL * *(unsigned int *)(v11 + 44) + 1048);
            ++*(_DWORD *)(a1 + 1304);
            v20 = 0LL;
          }
        }
      }
    }
  }
  v6 = 0;
  ResourceInformation = 0;
LABEL_38:
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
  if ( v5 )
  {
    v14 = 0;
    if ( DWORD2(v21) )
    {
      do
      {
        if ( *((_QWORD *)&v5->PrivilegeCount + v14) )
        {
          AccelCloseResource();
        }
        ++v14;
      }
      while ( v14 < DWORD2(v21) );
      v6 = ResourceInformation;
    }
    CmSiFreeMemory(v5);
  }
  return (unsigned int)v6;
}
