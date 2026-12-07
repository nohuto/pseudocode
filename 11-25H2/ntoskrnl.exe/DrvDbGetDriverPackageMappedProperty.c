/*
 * XREFs of DrvDbGetDriverPackageMappedProperty
 * Callers:
 *     DrvDbDispatchDriverPackage
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetDriverPackageSignerScore
 * Callees:
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCchCopyExW
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverPackageMappedProperty(
        __int64 *a1,
        const wchar_t *a2,
        HANDLE a3,
        __int64 a4,
        __int64 (**a5)[3],
        int *pszDest,
        unsigned int a7,
        unsigned int *a8)
{
  _DWORD *v8; // r13
  unsigned int *v10; // r15
  unsigned int v11; // r9d
  __int64 *v12; // r10
  int v14; // r8d
  int DriverPackageMappedProperty; // ebx
  __int64 (**v17)[3]; // rdx
  __int64 *v18; // r11
  __int64 v19; // rcx
  HANDLE v20; // rcx
  __int64 (**v21)[3]; // rsi
  int RegValueMappedProperty; // eax
  __int64 v24; // rcx
  char *Pool2; // r14
  HANDLE v26; // rdx
  int v27; // eax
  NTSTRSAFE_PWSTR v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // rax
  char *v31; // rax
  int v32; // r8d
  __int64 v33; // rax
  NTSTRSAFE_PWSTR v34; // r9
  int ObjectDatabaseNodeName; // eax
  __int64 v36; // rcx
  int v37; // r8d
  int v38; // edx
  unsigned __int64 v39; // r9
  _WORD *v40; // rdx
  unsigned __int64 i; // rcx
  __int64 v42; // r10
  int v43; // ecx
  unsigned int v44; // eax
  size_t v45; // r8
  char *v46; // rdx
  __int64 v47; // rax
  int v48; // r8d
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  int v59; // r8d
  int v60; // r8d
  int v61; // eax
  unsigned int v62; // eax
  int *v63; // rcx
  char v64; // al
  int v65; // eax
  wchar_t *v66; // rax
  wchar_t *v67; // r9
  __int64 v68; // rdx
  unsigned int v69; // eax
  int v70; // eax
  bool v71; // zf
  __int64 v72; // rax
  __int64 v73; // r8
  unsigned int v74; // edx
  __int64 v75; // rdx
  NTSTRSAFE_PWSTR v76; // rcx
  unsigned int v77; // edx
  int v78; // eax
  char v79; // dl
  int *v80; // rax
  int v81; // eax
  int v82; // r8d
  int v83; // r8d
  int v84; // eax
  int v85; // r8d
  int v86; // eax
  int v87; // eax
  __int64 v88; // rax
  int v89; // r8d
  wchar_t *v90; // rcx
  unsigned int pcchRemaining; // [rsp+28h] [rbp-89h]
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  wchar_t v93[2]; // [rsp+60h] [rbp-51h] BYREF
  wchar_t v94[2]; // [rsp+64h] [rbp-4Dh] BYREF
  wchar_t v95[2]; // [rsp+68h] [rbp-49h] BYREF
  wchar_t v96[2]; // [rsp+6Ch] [rbp-45h] BYREF
  void *Src; // [rsp+70h] [rbp-41h] BYREF
  int v98; // [rsp+78h] [rbp-39h] BYREF
  NTSTRSAFE_PWSTR v99; // [rsp+80h] [rbp-31h] BYREF
  __int128 v100; // [rsp+88h] [rbp-29h] BYREF
  __int64 v101; // [rsp+98h] [rbp-19h]
  HANDLE v102; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int64 v103; // [rsp+A8h] [rbp-9h]
  wchar_t v106; // [rsp+110h] [rbp+5Fh] BYREF

  v8 = a5;
  v10 = a8;
  v11 = 0;
  v102 = 0LL;
  v12 = a1;
  v103 = 0LL;
  *(_DWORD *)a5 = 0;
  *v10 = 0;
  v14 = *(_DWORD *)(a4 + 16);
  Handle = 0LL;
  v101 = 0LL;
  LODWORD(Src) = 0;
  DriverPackageMappedProperty = 0;
  *(_DWORD *)v95 = 0;
  *(_DWORD *)v93 = 0;
  *(_DWORD *)v94 = 0;
  *(_DWORD *)v96 = 0;
  v98 = 0;
  v99 = 0LL;
  LOBYTE(v106) = 0;
  v100 = 0LL;
  switch ( v14 )
  {
    case 2:
      v33 = *(_QWORD *)a4 - DEVPKEY_NODE;
      if ( *(_QWORD *)a4 == DEVPKEY_NODE )
      {
        v33 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
      }
      if ( !v33 )
      {
        v34 = (NTSTRSAFE_PWSTR)pszDest;
        pcchRemaining = a7 >> 1;
        *v8 = 18;
        ObjectDatabaseNodeName = DrvDbGetObjectDatabaseNodeName(a1, 2u, (__int64)a2, v34, pcchRemaining, v10);
        DriverPackageMappedProperty = ObjectDatabaseNodeName;
        if ( (int)(ObjectDatabaseNodeName + 0x80000000) < 0 || ObjectDatabaseNodeName == -1073741789 )
        {
          *v10 *= 2;
        }
        goto LABEL_30;
      }
      while ( 1 )
      {
LABEL_13:
        if ( v11 >= 0x29 )
        {
          return (unsigned int)-1073741802;
        }
        v17 = &off_14000C7F0 + 5 * v11;
        v18 = (__int64 *)*v17;
        a5 = v17;
        if ( *((_DWORD *)v18 + 4) == v14 )
        {
          v19 = *v18 - *(_QWORD *)a4;
          if ( *v18 == *(_QWORD *)a4 )
          {
            v19 = v18[1] - *(_QWORD *)(a4 + 8);
          }
          if ( !v19 )
          {
            break;
          }
        }
        ++v11;
      }
      if ( !v17 )
      {
        return (unsigned int)-1073741802;
      }
      if ( a3 )
      {
        v20 = (HANDLE)v103;
      }
      else
      {
        DriverPackageMappedProperty = DrvDbOpenObjectRegKey(v12, 0LL, 2u, (__int64)a2, 1u, 0, &Handle, 0LL, 0LL);
        if ( DriverPackageMappedProperty < 0 )
        {
          goto LABEL_30;
        }
        v20 = Handle;
      }
      v21 = a5;
      if ( !*((_DWORD *)a5 + 8) )
      {
        if ( a3 )
        {
          v20 = a3;
        }
        RegValueMappedProperty = DrvDbGetRegValueMappedProperty((__int64)v20, v20, (__int64)a5, v8, pszDest, a7, v10);
        DriverPackageMappedProperty = RegValueMappedProperty;
        if ( RegValueMappedProperty != -1073741275
          && (RegValueMappedProperty && RegValueMappedProperty != -1073741789 || *v8 != 18 || *v10 != 2)
          || *(_DWORD *)(a4 + 16) != 7 )
        {
          goto LABEL_30;
        }
        v58 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
        if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
        {
          v58 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v58 )
        {
          goto LABEL_30;
        }
        v89 = (int)Handle;
        if ( a3 )
        {
          v89 = (int)a3;
        }
        if ( (int)DrvDbGetDriverPackageSignerScore((int)a1, (int)a2, v89, (wchar_t *)&v98) < 0 || v98 != 218103811 )
        {
          goto LABEL_30;
        }
        v90 = (wchar_t *)pszDest;
        DriverPackageMappedProperty = 0;
        *v8 = 18;
        *v10 = 36;
        if ( v90 && a7 >= 0x24 )
        {
          RtlStringCchCopyExW(v90, (unsigned __int64)a7 >> 1, L"Microsoft Windows", 0LL, 0LL, 0x800u);
          goto LABEL_30;
        }
        goto LABEL_272;
      }
      LODWORD(a5) = 48;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'BDDP');
      if ( !Pool2 )
      {
        goto LABEL_87;
      }
      v26 = Handle;
      if ( a3 )
      {
        v26 = a3;
      }
      v27 = PnpCtxRegQueryValue(v24, v26, L"Version", &Src, Pool2, (unsigned int *)&a5);
      DriverPackageMappedProperty = v27;
      if ( v27 == -1073741772 )
      {
        DriverPackageMappedProperty = -1073741275;
        goto LABEL_45;
      }
      if ( v27 == -1073741789 )
      {
        goto LABEL_55;
      }
      if ( v27 < 0 )
      {
        goto LABEL_45;
      }
      if ( (_DWORD)Src == 3 && (_DWORD)a5 == 48 )
      {
        v28 = (NTSTRSAFE_PWSTR)pszDest;
        *v8 = *((_DWORD *)v21 + 2);
        v29 = *((_DWORD *)v21 + 8);
        *v10 = v29;
        if ( v28 && a7 >= v29 )
        {
          v45 = *((unsigned int *)v21 + 8);
          v46 = &Pool2[*((unsigned int *)v21 + 7)];
          goto LABEL_263;
        }
LABEL_44:
        DriverPackageMappedProperty = -1073741789;
LABEL_45:
        ExFreePoolWithTag(Pool2, 0);
        goto LABEL_30;
      }
LABEL_115:
      DriverPackageMappedProperty = -1073741823;
      goto LABEL_45;
    case 18:
      v47 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Configurable;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Configurable )
      {
        v47 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v47 )
      {
        goto LABEL_13;
      }
      if ( a3 )
      {
        v59 = (int)a3;
      }
      else
      {
        DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
        if ( DriverPackageMappedProperty < 0 )
        {
          goto LABEL_30;
        }
        v59 = (int)Handle;
        LODWORD(v12) = (_DWORD)a1;
      }
      DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                      (int)v12,
                                      (int)a2,
                                      v59,
                                      (int)&DEVPKEY_DriverPackage_ConfigurableOverride,
                                      (int)v8,
                                      (NTSTRSAFE_PWSTR)pszDest,
                                      a7,
                                      (__int64)v10);
      if ( (int)(DriverPackageMappedProperty + 0x80000000) < 0 || DriverPackageMappedProperty == -1073741789 )
      {
        goto LABEL_30;
      }
      v60 = (int)Handle;
      if ( a3 )
      {
        v60 = (int)a3;
      }
      v61 = DrvDbGetDriverPackageMappedProperty(
              (int)a1,
              (int)a2,
              v60,
              (int)&DEVPKEY_DriverPackage_ConfigurableFlags,
              (int)v8,
              v95,
              4,
              (__int64)v10);
      DriverPackageMappedProperty = v61;
      if ( v61 == -1073741789 )
      {
        DriverPackageMappedProperty = 0;
      }
      else
      {
        if ( v61 < 0 )
        {
          goto LABEL_30;
        }
        if ( *v8 == 7 && *v10 == 4 )
        {
          v62 = *(_DWORD *)v95;
          goto LABEL_141;
        }
      }
      v62 = -1;
      *(_DWORD *)v95 = -1;
LABEL_141:
      v63 = pszDest;
      *v8 = 17;
      *v10 = 1;
      if ( v63 && a7 )
      {
        v64 = (v62 != 0) - 1;
LABEL_146:
        *(_BYTE *)v63 = v64;
        goto LABEL_30;
      }
LABEL_272:
      DriverPackageMappedProperty = -1073741789;
      goto LABEL_30;
    case 33:
      v30 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_FamilyId;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_FamilyId )
      {
        v30 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v30 )
      {
        goto LABEL_13;
      }
      if ( !a3 )
      {
        DriverPackageMappedProperty = DrvDbOpenObjectRegKey(a1, 0LL, 2u, (__int64)a2, 1u, 0, &Handle, 0LL, 0LL);
        if ( DriverPackageMappedProperty < 0 )
        {
          goto LABEL_30;
        }
      }
      v31 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x412uLL, 'BDDP');
      Src = v31;
      Pool2 = v31;
      if ( !v31 )
      {
LABEL_87:
        DriverPackageMappedProperty = -1073741801;
        goto LABEL_30;
      }
      v32 = (int)Handle;
      if ( a3 )
      {
        v32 = (int)a3;
      }
      DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                      (int)a1,
                                      (int)a2,
                                      v32,
                                      (int)&DEVPKEY_DriverPackage_ProviderName,
                                      (int)v8,
                                      (NTSTRSAFE_PWSTR)v31,
                                      1042,
                                      (__int64)v10);
      if ( DriverPackageMappedProperty == -1073741789 )
      {
LABEL_55:
        DriverPackageMappedProperty = -1073741595;
        goto LABEL_45;
      }
      if ( DriverPackageMappedProperty < 0 )
      {
        goto LABEL_45;
      }
      if ( *v8 == 18 && *v10 - 2 <= 0x206 )
      {
        v36 = (*v10 >> 1) - 1;
        v103 = (unsigned int)v36;
        if ( !*(_WORD *)&Pool2[2 * v36] )
        {
          v37 = (int)Handle;
          v38 = 2 * v36;
          LODWORD(a8) = 2 * v36;
          if ( a3 )
          {
            v37 = (int)a3;
          }
          LODWORD(a5) = 1040 - v38;
          v99 = (NTSTRSAFE_PWSTR)&Pool2[2 * (unsigned int)v36 + 2];
          DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                          (int)a1,
                                          (int)a2,
                                          v37,
                                          (int)&DEVPKEY_DriverPackage_OriginalInfName,
                                          (int)v8,
                                          v99,
                                          1040 - v38,
                                          (__int64)v10);
          if ( DriverPackageMappedProperty == -1073741275 )
          {
            v48 = (int)Handle;
            if ( a3 )
            {
              v48 = (int)a3;
            }
            DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                            (int)a1,
                                            (int)a2,
                                            v48,
                                            (int)&DEVPKEY_DriverPackage_DriverInfName,
                                            (int)v8,
                                            v99,
                                            (int)a5,
                                            (__int64)v10);
          }
          if ( DriverPackageMappedProperty == -1073741789 )
          {
            DriverPackageMappedProperty = -1073741595;
LABEL_71:
            Pool2 = (char *)Src;
            goto LABEL_45;
          }
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_71;
          }
          if ( *v8 != 18 || *v10 - 2 > 0x206 )
          {
            DriverPackageMappedProperty = -1073741823;
            goto LABEL_71;
          }
          Pool2 = (char *)Src;
          v39 = v103;
          v40 = Src;
          *((_WORD *)Src + v103) = 45;
          for ( i = (unsigned __int16)*v40; (_WORD)i; i = (unsigned __int16)*v40 )
          {
            if ( (unsigned __int16)i <= 0x3Au && (v42 = 0x400200100000000LL, _bittest64(&v42, i)) || (_WORD)i == 126 )
            {
              *v40 = 95;
            }
            ++v40;
          }
          v43 = (_DWORD)a8 + 2;
          *(_WORD *)&Pool2[2 * v39] = 45;
          *v8 = 18;
          v44 = *v10 + v43;
          *v10 = v44;
          v28 = (NTSTRSAFE_PWSTR)pszDest;
          if ( pszDest && a7 >= v44 )
          {
            v45 = v44;
            v46 = Pool2;
LABEL_263:
            memmove(v28, v46, v45);
            goto LABEL_45;
          }
          goto LABEL_44;
        }
      }
      goto LABEL_115;
    case 42:
      v49 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_UniqueId;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_UniqueId )
      {
        v49 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v49 )
      {
        goto LABEL_13;
      }
      v66 = wcsrchr(a2, 0x5Fu);
      v67 = v66;
      if ( !v66 )
      {
        DriverPackageMappedProperty = -1073741773;
        goto LABEL_30;
      }
      v68 = -1LL;
      do
      {
        ++v68;
      }
      while ( v66[v68 + 1] );
      *v8 = 18;
      v69 = *v10 + 2 + 2 * v68;
      *v10 = v69;
      if ( pszDest && a7 >= v69 )
      {
        memmove(pszDest, v67 + 1, v69);
        goto LABEL_30;
      }
      goto LABEL_155;
    case 29:
      v50 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Configurations;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Configurations )
      {
        v50 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v50 )
      {
        goto LABEL_159;
      }
      break;
  }
  if ( v14 == 30 )
  {
    v51 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_ConfigurationScopes;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_ConfigurationScopes )
    {
      v51 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( v51 )
    {
      goto LABEL_13;
    }
LABEL_159:
    if ( !a3 )
    {
      DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
      if ( DriverPackageMappedProperty < 0 )
      {
        goto LABEL_30;
      }
      a3 = Handle;
      v12 = a1;
    }
    v70 = PnpCtxRegOpenKey(*v12, (__int64)a3, L"Configurations", 0, 9u, &v102);
    DriverPackageMappedProperty = v70;
    if ( v70 == -1073741772 )
    {
LABEL_253:
      DriverPackageMappedProperty = -1073741275;
      goto LABEL_30;
    }
    if ( v70 < 0 )
    {
LABEL_30:
      if ( v102 )
      {
        ZwClose(v102);
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return (unsigned int)DriverPackageMappedProperty;
    }
    v71 = *(_DWORD *)(a4 + 16) == 30;
    *(_WORD *)((char *)&v101 + 1) = 0;
    BYTE3(v101) = 0;
    *(_QWORD *)&v100 = pszDest;
    HIDWORD(v100) = 0;
    HIDWORD(v101) = 0;
    if ( !v71 )
    {
      goto LABEL_168;
    }
    v72 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_ConfigurationScopes;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_ConfigurationScopes )
    {
      v72 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    LOBYTE(v101) = 1;
    if ( v72 )
    {
LABEL_168:
      LOBYTE(v101) = 0;
    }
    if ( pszDest )
    {
      DWORD2(v100) = a7 >> 1;
    }
    else
    {
      DWORD2(v100) = 0;
    }
    DriverPackageMappedProperty = PnpCtxRegEnumKeyWithCallback(
                                    *a1,
                                    v102,
                                    (__int64)&DrvDbGetConfigurationSubKeyCallback,
                                    (__int64)&v100);
    if ( DriverPackageMappedProperty < 0 )
    {
      if ( v101 < 0 )
      {
        DriverPackageMappedProperty = HIDWORD(v101);
      }
      goto LABEL_30;
    }
    if ( !HIDWORD(v100) )
    {
      goto LABEL_253;
    }
    v73 = v100;
    v74 = HIDWORD(v100) + 1;
    DriverPackageMappedProperty = HIDWORD(v101);
    *v8 = 8210;
    HIDWORD(v100) = v74;
    *v10 = 2 * v74;
    if ( v73 && 2 * (unsigned __int64)v74 <= a7 )
    {
      *(_WORD *)(v73 + 2LL * (v74 - 1)) = 0;
      goto LABEL_30;
    }
    goto LABEL_155;
  }
  if ( v14 != 32 )
  {
    if ( v14 != 38 )
    {
      if ( v14 != 40 )
      {
        if ( v14 != 46 )
        {
          if ( v14 != 53 )
          {
            goto LABEL_247;
          }
          v56 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_KernelMode;
          if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_KernelMode )
          {
            v56 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
          }
          if ( v56 )
          {
LABEL_247:
            if ( v14 != 54 )
            {
              goto LABEL_13;
            }
            v57 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_UserMode;
            if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_UserMode )
            {
              v57 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
            }
            if ( v57 )
            {
              goto LABEL_13;
            }
          }
          if ( !a3 )
          {
            DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
            if ( DriverPackageMappedProperty < 0 )
            {
              goto LABEL_30;
            }
            LODWORD(a3) = (_DWORD)Handle;
            LODWORD(v12) = (_DWORD)a1;
          }
          v87 = DrvDbGetDriverPackageMappedProperty(
                  (int)v12,
                  (int)a2,
                  (int)a3,
                  (int)&DEVPKEY_DriverPackage_ExecutionModes,
                  (int)v8,
                  v96,
                  4,
                  (__int64)v10);
          DriverPackageMappedProperty = v87;
          if ( v87 < 0 )
          {
            if ( v87 == -1073741789 )
            {
              goto LABEL_253;
            }
            goto LABEL_30;
          }
          if ( *v8 != 7 || *v10 != 4 )
          {
            goto LABEL_253;
          }
          v63 = pszDest;
          *v8 = 17;
          *v10 = 1;
          if ( v63 && a7 )
          {
            if ( *(_DWORD *)(a4 + 16) != 53 )
            {
              goto LABEL_144;
            }
            v88 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_KernelMode;
            if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_KernelMode )
            {
              v88 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
            }
            if ( v88 )
            {
LABEL_144:
              v65 = *(_DWORD *)v96 & 0xFFF000;
            }
            else
            {
              v65 = v96[0] & 0xFF0;
            }
            *(_DWORD *)v96 = v65;
            v64 = -(v65 != 0);
            goto LABEL_146;
          }
LABEL_155:
          DriverPackageMappedProperty = -1073741789;
          goto LABEL_30;
        }
        v55 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Isolated;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Isolated )
        {
          v55 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v55 )
        {
          goto LABEL_13;
        }
        if ( a3 )
        {
          v82 = (int)a3;
        }
        else
        {
          DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_30;
          }
          v82 = (int)Handle;
          LODWORD(v12) = (_DWORD)a1;
        }
        DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                        (int)v12,
                                        (int)a2,
                                        v82,
                                        (int)&DEVPKEY_DriverPackage_IsolatedOverride,
                                        (int)v8,
                                        (NTSTRSAFE_PWSTR)pszDest,
                                        a7,
                                        (__int64)v10);
        if ( (int)(DriverPackageMappedProperty + 0x80000000) < 0 || DriverPackageMappedProperty == -1073741789 )
        {
          goto LABEL_30;
        }
        v83 = (int)Handle;
        if ( a3 )
        {
          v83 = (int)a3;
        }
        v84 = DrvDbGetDriverPackageMappedProperty(
                (int)a1,
                (int)a2,
                v83,
                (int)&DEVPKEY_DriverPackage_IsolationFlags,
                (int)v8,
                v93,
                4,
                (__int64)v10);
        DriverPackageMappedProperty = v84;
        if ( v84 == -1073741789 )
        {
          goto LABEL_234;
        }
        if ( v84 != -1073741275 )
        {
          if ( v84 < 0 )
          {
            goto LABEL_30;
          }
          if ( *v8 == 7 && *v10 == 4 )
          {
            v62 = *(_DWORD *)v93;
            goto LABEL_141;
          }
          goto LABEL_235;
        }
        v85 = (int)Handle;
        if ( a3 )
        {
          v85 = (int)a3;
        }
        v86 = DrvDbGetDriverPackageMappedProperty(
                (int)a1,
                (int)a2,
                v85,
                (int)&DEVPKEY_DriverPackage_StatusFlags,
                (int)v8,
                v93,
                4,
                (__int64)v10);
        DriverPackageMappedProperty = v86;
        if ( v86 == -1073741789 )
        {
LABEL_234:
          DriverPackageMappedProperty = 0;
        }
        else
        {
          if ( v86 == -1073741275 )
          {
            v62 = 0;
            DriverPackageMappedProperty = 0;
LABEL_236:
            *(_DWORD *)v93 = v62;
            goto LABEL_141;
          }
          if ( v86 < 0 )
          {
            goto LABEL_30;
          }
          if ( *v8 == 7 && *v10 == 4 )
          {
            v62 = *(_DWORD *)v93 & 0x8000100F;
            goto LABEL_236;
          }
        }
LABEL_235:
        v62 = -1;
        goto LABEL_236;
      }
      v54 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Primitive;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Primitive )
      {
        v54 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v54 )
      {
        goto LABEL_13;
      }
      if ( !a3 )
      {
        DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
        if ( DriverPackageMappedProperty < 0 )
        {
          goto LABEL_30;
        }
        LODWORD(a3) = (_DWORD)Handle;
        LODWORD(v12) = (_DWORD)a1;
      }
      v81 = DrvDbGetDriverPackageMappedProperty(
              (int)v12,
              (int)a2,
              (int)a3,
              (int)&DEVPKEY_DriverPackage_PrimitiveFlags,
              (int)v8,
              v94,
              4,
              (__int64)v10);
      DriverPackageMappedProperty = v81;
      if ( v81 == -1073741789 || v81 == -1073741275 )
      {
        DriverPackageMappedProperty = 0;
      }
      else
      {
        if ( v81 < 0 )
        {
          goto LABEL_30;
        }
        if ( *v8 == 7 && *v10 == 4 )
        {
          v62 = *(_DWORD *)v94;
          goto LABEL_141;
        }
      }
      v62 = -1;
      *(_DWORD *)v94 = -1;
      goto LABEL_141;
    }
    v53 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Integrated;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Integrated )
    {
      v53 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( v53 )
    {
      goto LABEL_13;
    }
    if ( !a3 )
    {
      DriverPackageMappedProperty = DrvDbOpenObjectRegKey(
                                      a1,
                                      0LL,
                                      2u,
                                      (__int64)a2,
                                      1u,
                                      0,
                                      &Handle,
                                      0LL,
                                      (const UNICODE_STRING **)&v99);
      if ( DriverPackageMappedProperty < 0 )
      {
        goto LABEL_30;
      }
      LODWORD(a3) = (_DWORD)Handle;
      LODWORD(v12) = (_DWORD)a1;
    }
    v78 = DrvDbGetDriverPackageMappedProperty(
            (int)v12,
            (int)a2,
            (int)a3,
            (int)&DEVPKEY_DriverPackage_Inbox,
            (int)v8,
            &v106,
            1,
            (__int64)v10);
    DriverPackageMappedProperty = v78;
    if ( v78 == -1073741789 )
    {
      v79 = -1;
      DriverPackageMappedProperty = 0;
      LOBYTE(v106) = -1;
    }
    else
    {
      if ( v78 == -1073741275 )
      {
        DriverPackageMappedProperty = 0;
LABEL_204:
        LOBYTE(v106) = 0;
        v79 = 0;
LABEL_205:
        v80 = pszDest;
        *v8 = 17;
        *v10 = 1;
        if ( v80 && a7 )
        {
          *(_BYTE *)v80 = v79;
          goto LABEL_30;
        }
        goto LABEL_272;
      }
      if ( v78 < 0 )
      {
        goto LABEL_30;
      }
      if ( *v8 == 17 && *v10 == 1 )
      {
        v79 = v106;
      }
      else
      {
        v79 = -1;
        LOBYTE(v106) = -1;
      }
      if ( !v79 )
      {
        goto LABEL_205;
      }
    }
    if ( !Handle )
    {
      DriverPackageMappedProperty = DrvDbOpenObjectRegKey(
                                      a1,
                                      0LL,
                                      2u,
                                      (__int64)a2,
                                      1u,
                                      0,
                                      &Handle,
                                      0LL,
                                      (const UNICODE_STRING **)&v99);
      if ( DriverPackageMappedProperty < 0 )
      {
        goto LABEL_30;
      }
      v79 = v106;
    }
    if ( (*((_DWORD *)v99 + 16) & 0x10) == 0 )
    {
      goto LABEL_205;
    }
    goto LABEL_204;
  }
  v52 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_DriverPackageId;
  if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_DriverPackageId )
  {
    v52 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
  }
  if ( v52 )
  {
    goto LABEL_13;
  }
  *v8 = 18;
  v75 = -1LL;
  do
  {
    ++v75;
  }
  while ( a2[v75] );
  v76 = (NTSTRSAFE_PWSTR)pszDest;
  v77 = 2 * v75 + 2;
  *v10 = v77;
  if ( v76 && a7 >= v77 )
  {
    memmove(v76, a2, v77);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriverPackageMappedProperty;
}
