/*
 * XREFs of PiDevCfgFindDeviceMigrationNode
 * Callers:
 *     PiDevCfgMigrateDevice
 * Callees:
 *     __security_check_cookie
 *     _CmIsRootEnumeratedDevice
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memset_0
 *     NtQueryKey
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgFreeDeviceMigrationNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgGetMigrationDeviceIdScore
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryObjectProperties
 *     PnpMultiSzContainsString
 *     PnpValidateRegistryDword
 *     RtlCompareUnicodeStrings
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     ZwEnumerateValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PiDevCfgFindDeviceMigrationNode(__int64 a1, __int64 a2, void *a3, int a4, PVOID **a5)
{
  ULONG v5; // r15d
  int v6; // r14d
  __int64 v7; // r12
  __int64 v8; // r13
  PVOID *v9; // rsi
  int v10; // edi
  ULONG v11; // ebx
  WCHAR *v12; // rdi
  const UNICODE_STRING *v13; // rcx
  NTSTATUS v14; // eax
  __int16 v15; // dx
  const WCHAR *v16; // rbx
  int v17; // eax
  wchar_t **v18; // rbx
  PVOID *v19; // rax
  const wchar_t *v20; // rdx
  int v21; // r14d
  wchar_t **v22; // rdi
  __int64 v23; // r13
  __int64 *v24; // r15
  __int64 v25; // rbx
  int *v26; // r12
  __int16 MigrationDeviceIdScore; // ax
  __int64 v28; // rbx
  bool v29; // cl
  bool v30; // al
  wchar_t *v31; // rdi
  __int64 v32; // rax
  int v33; // r15d
  char *v34; // r9
  unsigned __int16 *v35; // rdx
  __int64 v36; // rcx
  char *v37; // r9
  unsigned __int16 *v38; // rdx
  __int64 v39; // rcx
  wchar_t *Buffer; // rax
  __int64 v41; // r13
  __int64 v42; // rax
  unsigned __int16 *v43; // rcx
  __int64 v44; // rcx
  __m128i *v45; // rax
  const WCHAR *v46; // xmm0_8
  __int64 v47; // rax
  unsigned __int64 v48; // rcx
  bool v49; // zf
  PVOID *v50; // rax
  PVOID v51; // rcx
  PVOID *v52; // rbx
  unsigned int *v53; // rcx
  PVOID *v54; // rcx
  PVOID **v55; // rax
  char *v56; // rcx
  __int64 v57; // rax
  int ObjectProperties; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+34h] [rbp-CCh]
  ULONG v61; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+48h] [rbp-B8h]
  PVOID v64; // [rsp+50h] [rbp-B0h] BYREF
  PVOID *v65; // [rsp+58h] [rbp-A8h]
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  int v67; // [rsp+64h] [rbp-9Ch] BYREF
  int v68; // [rsp+68h] [rbp-98h] BYREF
  ULONG v69; // [rsp+6Ch] [rbp-94h]
  int v70; // [rsp+70h] [rbp-90h]
  int Data; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v72; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v75; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING v78; // [rsp+C0h] [rbp-40h] BYREF
  PCWCH String2; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING ValueName; // [rsp+D8h] [rbp-28h] BYREF
  const DEVPROPKEY *v81; // [rsp+F0h] [rbp-10h] BYREF
  int v82; // [rsp+F8h] [rbp-8h]
  UNICODE_STRING *p_DestinationString; // [rsp+100h] [rbp+0h]
  int v84; // [rsp+108h] [rbp+8h]
  int v85; // [rsp+10Ch] [rbp+Ch]
  int v86; // [rsp+110h] [rbp+10h]
  const DEVPROPKEY *v87; // [rsp+118h] [rbp+18h]
  int v88; // [rsp+120h] [rbp+20h]
  UNICODE_STRING *p_UnicodeString; // [rsp+128h] [rbp+28h]
  int v90; // [rsp+134h] [rbp+34h]
  int v91; // [rsp+138h] [rbp+38h]
  HANDLE KeyHandle; // [rsp+140h] [rbp+40h]
  PVOID **v93; // [rsp+148h] [rbp+48h]
  GUID Guid; // [rsp+150h] [rbp+50h] BYREF
  __int128 KeyInformation; // [rsp+160h] [rbp+60h] BYREF
  __int128 v96; // [rsp+170h] [rbp+70h]
  __int64 v97; // [rsp+180h] [rbp+80h]

  v5 = 0;
  v93 = a5;
  v63 = a4;
  v97 = 0LL;
  v6 = a4;
  KeyHandle = a3;
  v65 = &v64;
  v76 = a2;
  v64 = &v64;
  v77 = a1;
  v7 = a2;
  v8 = a1;
  v72 = 0LL;
  v60 = 0;
  v68 = 0;
  v9 = 0LL;
  v67 = 0;
  KeyInformation = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v96 = 0LL;
  UnicodeString.Buffer = 0LL;
  Guid = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v78.Length = 0LL;
  v78.Buffer = 0LL;
  LOWORD(v70) = 0;
  String2 = 0LL;
  *(_QWORD *)&v75.Length = 0LL;
  v75.Buffer = 0LL;
  ValueName = 0LL;
  Data = 0;
  ResultLength = 0;
  v10 = NtQueryKey(a3, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
  if ( v10 >= 0 )
  {
    if ( !DWORD1(v96) )
    {
      goto LABEL_144;
    }
    v11 = HIDWORD(v96) + 2 * (DWORD2(v96) + 13);
    v61 = v11;
    P = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'cdpP');
    v12 = (WCHAR *)P;
    if ( !P )
    {
      v10 = -1073741670;
      goto LABEL_145;
    }
    v13 = *(const UNICODE_STRING **)(v8 + 40);
    if ( v13 )
    {
      v10 = RtlGUIDFromString(v13, &Guid);
      if ( v10 < 0 )
      {
        goto LABEL_145;
      }
      v12 = (WCHAR *)P;
    }
    while ( 1 )
    {
      v69 = v5;
      v14 = ZwEnumerateValueKey(KeyHandle, v5, KeyValueFullInformation, v12, v11, &ResultLength);
      ObjectProperties = v14;
      v10 = v14;
      if ( v14 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v14 != STATUS_BUFFER_OVERFLOW )
      {
        if ( v14 < 0 )
        {
          goto LABEL_113;
        }
        v12 = (WCHAR *)P;
        if ( PnpValidateRegistryDword((__int64)P) )
        {
          v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v16 = (const WCHAR *)((char *)P + 20);
        *((_WORD *)P + ((unsigned __int64)*((unsigned int *)P + 4) >> 1) + 10) = v15;
        if ( !CmIsRootEnumeratedDevice(v12 + 10) )
        {
          v17 = PiDevCfgQueryDeviceMigrationNode(v8, v12 + 10, &v72);
          ObjectProperties = v17;
          v10 = v17;
          if ( v17 == -1073741772 )
          {
            v72 = 0LL;
            PiDevCfgClearDeviceMigrationNode(v8, v16);
            v12 = (WCHAR *)P;
            goto LABEL_18;
          }
          if ( v17 < 0 )
          {
            goto LABEL_113;
          }
          v18 = (wchar_t **)v72;
          *(_DWORD *)(v72 + 180) = v6;
          v19 = v65;
          if ( *v65 != &v64 )
          {
            goto LABEL_149;
          }
          v18[1] = (wchar_t *)v65;
          *v18 = (wchar_t *)&v64;
          *v19 = v18;
          v20 = *(const wchar_t **)(v7 + 8);
          v65 = (PVOID *)v18;
          v21 = wcsicmp(v18[4], v20) != 0 ? 0 : 0x10000000;
          if ( (*((_DWORD *)v18 + 45) & 0x10000000) != 0 && v21 == 0 )
          {
            *((_DWORD *)v18 + 4) |= 1u;
          }
          v22 = v18 + 7;
          v23 = v76 - (_QWORD)v18;
          v24 = &qword_140B54550;
          v25 = 2LL;
          v26 = &v68;
          do
          {
            MigrationDeviceIdScore = PiDevCfgGetMigrationDeviceIdScore(*v22, *(wchar_t **)((char *)v22 + v23 - 8));
            *(_WORD *)v26 = MigrationDeviceIdScore;
            if ( MigrationDeviceIdScore != -1 )
            {
              v21 |= *(_DWORD *)v24;
            }
            v22 += 2;
            v26 = (int *)((char *)v26 + 2);
            v24 = (__int64 *)((char *)v24 + 4);
            --v25;
          }
          while ( v25 );
          v28 = v72;
          if ( (*(_DWORD *)(v72 + 180) & 0x10000) != 0 )
          {
            if ( (v21 & 0x10000) != 0 )
            {
              v29 = (v21 & 0x11000) == 0;
              v30 = (*(_DWORD *)(v72 + 180) & 0x1000) != 0;
              goto LABEL_33;
            }
            goto LABEL_34;
          }
          v29 = (*(_DWORD *)(v72 + 180) & 0x1000) != 0;
          v30 = (v21 & 0x1000) == 0;
LABEL_33:
          if ( v29 && v30 )
          {
LABEL_34:
            *(_DWORD *)(v72 + 16) |= 1u;
          }
          v31 = *(wchar_t **)(v28 + 144);
          v7 = v76;
          if ( v31 && *(_QWORD *)(v76 + 80) )
          {
            while ( *v31 )
            {
              if ( PnpMultiSzContainsString(*(wchar_t **)(v7 + 80), v31) )
              {
                v21 |= 0x200u;
                *(_QWORD *)(v28 + 152) = v31;
                break;
              }
              v32 = -1LL;
              do
              {
                ++v32;
              }
              while ( v31[v32] );
              v31 += v32 + 1;
            }
          }
          if ( (*(_DWORD *)(v28 + 180) & 0x200) != 0 && (v21 & 0x200) == 0 )
          {
            *(_DWORD *)(v28 + 16) |= 1u;
          }
          v33 = v60;
          if ( *(_QWORD *)(v28 + 128) )
          {
            if ( (v60 & 0x100) == 0 )
            {
              memset_0(&v81, 0, 0x50uLL);
              v34 = *(char **)(v7 + 16);
              v35 = *(unsigned __int16 **)(v7 + 8);
              v81 = &DEVPKEY_Device_LocationInfo;
              p_DestinationString = &DestinationString;
              v82 = 18;
              v85 = 6;
              ObjectProperties = PiDevCfgQueryObjectProperties(v36, v35, 1u, v34, (__int64)&v81, 1u);
              v10 = ObjectProperties;
              if ( ObjectProperties < 0 )
              {
                goto LABEL_113;
              }
              if ( v86 < 0 )
              {
                RtlInitUnicodeString(&DestinationString, 0LL);
              }
              v33 = v60 | 0x100;
              v60 |= 0x100u;
            }
            if ( DestinationString.Buffer
              && !RtlCompareUnicodeStrings(
                    *(PCWCH *)(v28 + 128),
                    (unsigned __int64)*(unsigned __int16 *)(v28 + 120) >> 1,
                    DestinationString.Buffer,
                    (unsigned __int64)DestinationString.Length >> 1,
                    1u) )
            {
              v21 |= 0x100u;
            }
          }
          if ( (v21 & 0x300) == 0 && (*(_DWORD *)(v28 + 180) & 0x100) != 0 )
          {
            *(_DWORD *)(v28 + 16) |= 1u;
          }
          if ( (v33 & 0x30) == 0 )
          {
            memset_0(&v81, 0, 0x50uLL);
            v37 = *(char **)(v7 + 16);
            v38 = *(unsigned __int16 **)(v7 + 8);
            v81 = &DEVPKEY_Device_Capabilities;
            p_DestinationString = (UNICODE_STRING *)&v67;
            v87 = &DEVPKEY_Device_BusReportedDeviceDesc;
            p_UnicodeString = &UnicodeString;
            v82 = 7;
            v84 = 4;
            v88 = 18;
            v90 = 6;
            ObjectProperties = PiDevCfgQueryObjectProperties(v39, v38, 1u, v37, (__int64)&v81, 2u);
            v10 = ObjectProperties;
            if ( ObjectProperties < 0 )
            {
              goto LABEL_113;
            }
            if ( v91 < 0 )
            {
              RtlInitUnicodeString(&UnicodeString, 0LL);
            }
            v33 |= 0x30u;
            v60 = v33;
          }
          if ( ((*(_BYTE *)(v28 + 96) ^ (unsigned __int8)v67) & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v28 + 180) & 0x10) != 0 || (v67 & 0x10) != 0 )
            {
              *(_DWORD *)(v28 + 16) |= 1u;
            }
          }
          else
          {
            v21 |= 0x10u;
          }
          if ( *(_QWORD *)(v28 + 112) )
          {
            Buffer = UnicodeString.Buffer;
            if ( UnicodeString.Buffer )
            {
              if ( RtlCompareUnicodeStrings(
                     *(PCWCH *)(v28 + 112),
                     (unsigned __int64)*(unsigned __int16 *)(v28 + 104) >> 1,
                     UnicodeString.Buffer,
                     (unsigned __int64)UnicodeString.Length >> 1,
                     1u) )
              {
                goto LABEL_69;
              }
LABEL_72:
              v21 |= 0x20u;
LABEL_73:
              if ( (*(_BYTE *)(v28 + 180) & 0x20) != 0 && (v21 & 0x20) == 0 )
              {
                *(_DWORD *)(v28 + 16) |= 1u;
              }
              if ( *(_QWORD *)(v28 + 168) )
              {
                if ( (v33 & 2) == 0 )
                {
                  v41 = v77;
                  v42 = *(_QWORD *)(v77 + 48);
                  if ( v42 )
                  {
                    v43 = *(unsigned __int16 **)(v42 + 8);
                    if ( v43 )
                    {
                      if ( (int)PiDevCfgGetDriverPackageId(v43, (__int64)&v78) >= 0 )
                      {
                        memset_0(&v81, 0, 0x50uLL);
                        v81 = (const DEVPROPKEY *)&DEVPKEY_DriverPackage_OriginalInfName;
                        p_DestinationString = &v75;
                        v82 = 18;
                        v85 = 6;
                        v10 = PiDevCfgQueryObjectProperties(v44, v78.Buffer, 8u, 0LL, (__int64)&v81, 1u);
                        ObjectProperties = v10;
                        if ( v10 < 0 )
                        {
                          goto LABEL_113;
                        }
                        if ( v86 < 0 )
                        {
                          RtlInitUnicodeString(&v75, 0LL);
                        }
                      }
                      v45 = (__m128i *)&v75;
                      if ( !v75.Buffer )
                      {
                        v45 = *(__m128i **)(v41 + 48);
                      }
                      v46 = (const WCHAR *)v45->m128i_i64[1];
                      v70 = _mm_cvtsi128_si32(*v45);
                      String2 = v46;
                    }
                  }
                  v60 = v33 | 2;
                }
                if ( String2
                  && !RtlCompareUnicodeStrings(
                        *(PCWCH *)(v28 + 168),
                        (unsigned __int64)*(unsigned __int16 *)(v28 + 160) >> 1,
                        String2,
                        (unsigned __int64)(unsigned __int16)v70 >> 1,
                        1u) )
                {
                  v21 |= 2u;
                }
              }
              if ( (*(_BYTE *)(v28 + 180) & 2) != 0 && (v21 & 2) == 0 )
              {
                *(_DWORD *)(v28 + 16) |= 1u;
              }
              v47 = *(_QWORD *)(v28 + 80) - *(_QWORD *)&Guid.Data1;
              if ( !v47 )
              {
                v47 = *(_QWORD *)(v28 + 88) - *(_QWORD *)Guid.Data4;
              }
              if ( v47 )
              {
                if ( (*(_DWORD *)(v28 + 180) & 1) != 0 )
                {
                  *(_DWORD *)(v28 + 16) |= 1u;
                }
              }
              else
              {
                v21 |= 1u;
              }
              v48 = (HIWORD(v68) | ((unsigned __int64)(unsigned __int16)v68 << 16)) << 16;
              *(_QWORD *)(v28 + 184) = v48;
              if ( (v21 & 0x10000000) == 0 )
              {
                v48 |= 0xF000000000000000uLL;
                *(_QWORD *)(v28 + 184) = v48;
              }
              if ( (v21 & 0x200) == 0 )
              {
                v48 |= 0xF000uLL;
                *(_QWORD *)(v28 + 184) = v48;
              }
              if ( (v21 & 0x100) == 0 )
              {
                v48 |= 0x100uLL;
                *(_QWORD *)(v28 + 184) = v48;
              }
              if ( (v21 & 0x20) == 0 )
              {
                v48 |= 0x20uLL;
                *(_QWORD *)(v28 + 184) = v48;
              }
              if ( (v21 & 0x10) == 0 )
              {
                v48 |= 0x10uLL;
                *(_QWORD *)(v28 + 184) = v48;
              }
              if ( (v21 & 2) == 0 )
              {
                v48 |= 2uLL;
                *(_QWORD *)(v28 + 184) = v48;
              }
              v12 = (WCHAR *)P;
              v49 = (v21 & 1) == 0;
              v6 = v63;
              v5 = v69;
              v8 = v77;
              if ( v49 )
              {
                *(_QWORD *)(v28 + 184) = v48 | 1;
              }
LABEL_19:
              v11 = v61;
              goto LABEL_20;
            }
          }
          else
          {
LABEL_69:
            Buffer = UnicodeString.Buffer;
          }
          if ( !*(_QWORD *)(v28 + 112) && !Buffer )
          {
            goto LABEL_72;
          }
          goto LABEL_73;
        }
LABEL_18:
        v6 = v63;
        goto LABEL_19;
      }
      ExFreePoolWithTag(P, 0);
      v11 = ResultLength + 2;
      v61 = ResultLength + 2;
      P = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength + 2, 'cdpP');
      v12 = (WCHAR *)P;
      if ( !P )
      {
        v10 = -1073741670;
        ObjectProperties = -1073741670;
        goto LABEL_113;
      }
      --v5;
LABEL_20:
      ++v5;
    }
    v10 = 0;
    ObjectProperties = 0;
LABEL_113:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v10 >= 0 )
    {
      v50 = (PVOID *)v64;
      if ( v64 == &v64 )
      {
        goto LABEL_144;
      }
      while ( 1 )
      {
        v51 = v50[23];
        if ( v51 != (PVOID)-1LL )
        {
          if ( !v9 || v9[23] > v51 )
          {
LABEL_126:
            v9 = v50;
            goto LABEL_127;
          }
          if ( v9[23] == v51 )
          {
            if ( PnpSetupInProgress && *((_DWORD *)v50 + 44) && !*((_DWORD *)v9 + 44) )
            {
              goto LABEL_126;
            }
            *((_DWORD *)v9 + 4) |= 2u;
            *((_DWORD *)v50 + 4) |= 2u;
          }
        }
LABEL_127:
        v50 = (PVOID *)*v50;
        if ( v50 == &v64 )
        {
          if ( v9 )
          {
            if ( ((_DWORD)v9[2] & 2) != 0 )
            {
              v52 = (PVOID *)v64;
              Data = 1;
              if ( v64 != &v64 )
              {
                do
                {
                  if ( ((_DWORD)v52[2] & 2) != 0 && v52[23] == v9[23] )
                  {
                    *(_DWORD *)&ValueName.Length = 1310738;
                    ValueName.Buffer = L"Duplicate";
                    ZwSetValueKey(v52[5], &ValueName, 0, 4u, &Data, 4u);
                  }
                  v52 = (PVOID *)*v52;
                }
                while ( v52 != &v64 );
                v10 = ObjectProperties;
              }
            }
            else if ( IopGetRegistryValue(v9[5], L"Duplicate", 0, &P) >= 0 )
            {
              if ( PnpValidateRegistryDword((__int64)P) && *(unsigned int *)((char *)v53 + v53[2]) )
              {
                *((_DWORD *)v9 + 4) |= 2u;
              }
              ExFreePoolWithTag(v53, 0);
            }
            v54 = (PVOID *)*v9;
            if ( *((PVOID **)*v9 + 1) == v9 )
            {
              v55 = (PVOID **)v9[1];
              if ( *v55 == v9 )
              {
                *v55 = v54;
                v54[1] = v55;
                *v93 = v9;
                break;
              }
            }
LABEL_149:
            __fastfail(3u);
          }
LABEL_144:
          v10 = -1073741275;
          break;
        }
      }
    }
  }
LABEL_145:
  while ( 1 )
  {
    v56 = (char *)v64;
    if ( v64 == &v64 )
    {
      break;
    }
    if ( *((PVOID **)v64 + 1) != &v64 )
    {
      goto LABEL_149;
    }
    v57 = *(_QWORD *)v64;
    if ( *(PVOID *)(*(_QWORD *)v64 + 8LL) != v64 )
    {
      goto LABEL_149;
    }
    v64 = *(PVOID *)v64;
    *(_QWORD *)(v57 + 8) = &v64;
    PiDevCfgFreeDeviceMigrationNode(v56);
  }
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v78);
  RtlFreeAnsiString(&v75);
  return (unsigned int)v10;
}
