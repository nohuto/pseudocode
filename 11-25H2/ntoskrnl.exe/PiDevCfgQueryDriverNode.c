/*
 * XREFs of PiDevCfgQueryDriverNode
 * Callers:
 *     PiDevCfgFindDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     PiDevCfgEnforceDriverPolicy
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgOpenDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PipCheckComputerSupported
 *     PnpDuplicateUnicodeString
 *     PnpRegistryValueExists
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlpQueryRegistryValues
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryDriverNode(
        unsigned __int16 *SourceString,
        PCWSTR a2,
        int a3,
        int a4,
        char a5,
        int *a6,
        __int64 *a7)
{
  int v8; // r13d
  wchar_t *i; // rsi
  int DriverPackageId; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  char *Pool2; // rax
  __int64 v15; // rdi
  _QWORD *v16; // rax
  PVOID *v18; // rsi
  int v19; // ecx
  __int64 v20; // rcx
  char v21; // al
  char v22; // al
  unsigned __int64 v23; // r8
  int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  const WCHAR *v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  char v30; // al
  ULONG v31; // [rsp+20h] [rbp-E0h]
  char v32; // [rsp+40h] [rbp-C0h] BYREF
  char v33; // [rsp+41h] [rbp-BFh] BYREF
  char v34; // [rsp+42h] [rbp-BEh] BYREF
  char v35; // [rsp+43h] [rbp-BDh] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE v39; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v41; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v42; // [rsp+78h] [rbp-88h] BYREF
  int v43; // [rsp+88h] [rbp-78h]
  int v44; // [rsp+8Ch] [rbp-74h]
  __int64 v45; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v46; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v47; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v48; // [rsp+B0h] [rbp-50h]
  ULONG v49[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v50; // [rsp+C8h] [rbp-38h]
  char *v51; // [rsp+D0h] [rbp-30h]
  int v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+E0h] [rbp-20h]
  __int64 *v54; // [rsp+E8h] [rbp-18h]
  int v55; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING *v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+100h] [rbp+0h]
  int v58; // [rsp+104h] [rbp+4h]
  int v59; // [rsp+108h] [rbp+8h]
  __int64 *v60; // [rsp+110h] [rbp+10h]
  int v61; // [rsp+118h] [rbp+18h]
  __int64 *v62; // [rsp+120h] [rbp+20h]
  int v63; // [rsp+128h] [rbp+28h]
  int v64; // [rsp+130h] [rbp+30h]
  __int64 *v65; // [rsp+138h] [rbp+38h]
  int v66; // [rsp+140h] [rbp+40h]
  __int64 v67; // [rsp+148h] [rbp+48h]
  int v68; // [rsp+150h] [rbp+50h]
  int v69; // [rsp+158h] [rbp+58h]
  __int64 *v70; // [rsp+160h] [rbp+60h]
  int v71; // [rsp+168h] [rbp+68h]
  __int64 v72; // [rsp+170h] [rbp+70h]
  unsigned int v73; // [rsp+178h] [rbp+78h]
  int v74; // [rsp+17Ch] [rbp+7Ch]
  int v75; // [rsp+180h] [rbp+80h]
  int v76[2]; // [rsp+190h] [rbp+90h] BYREF
  int v77; // [rsp+198h] [rbp+98h]
  const wchar_t *v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]
  int v80; // [rsp+1B0h] [rbp+B0h]
  __int64 (__fastcall *v81)(__int64, int, _QWORD *, int, int, _QWORD *); // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v82; // [rsp+1D8h] [rbp+D8h]
  __int64 v83; // [rsp+1E0h] [rbp+E0h]
  int v84; // [rsp+208h] [rbp+108h]
  const wchar_t *v85; // [rsp+210h] [rbp+110h]
  __int64 v86; // [rsp+218h] [rbp+118h]
  int v87; // [rsp+220h] [rbp+120h]

  v48 = a7;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v8 = -1;
  UnicodeString.Buffer = 0LL;
  Handle = 0LL;
  v35 = 0;
  *(_QWORD *)&v47.Length = 0LL;
  i = 0LL;
  v47.Buffer = 0LL;
  v33 = 0;
  v38 = -1;
  v45 = -1LL;
  v32 = 0;
  v34 = 0;
  v42 = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v43 = a4;
  v44 = a3;
  v37 = -16777216;
  DriverPackageId = PiDevCfgGetDriverPackageId(SourceString, (__int64)&UnicodeString);
  if ( DriverPackageId >= 0 )
  {
    DriverPackageId = PnpOpenObjectRegKey(
                        *(_QWORD **)&PiPnpRtlCtx,
                        UnicodeString.Buffer,
                        8,
                        131097,
                        0,
                        (__int64)&Handle);
    if ( DriverPackageId >= 0 )
    {
      memset_0(v49, 0, 0xC8uLL);
      *(_QWORD *)v49 = DEVPKEY_DriverPackage_Invalidated;
      v51 = &v35;
      v54 = DEVPKEY_DriverPackage_TargetComputerIds;
      v56 = &v47;
      v50 = 17;
      v52 = 1;
      v55 = 8210;
      v58 = 6;
      DriverPackageId = PiDevCfgQueryObjectProperties(v12, UnicodeString.Buffer, 8u, Handle, (__int64)v49, 2u);
      if ( DriverPackageId >= 0 )
      {
        if ( v53 >= 0 && v35 == -1 )
        {
          DriverPackageId = -1073741738;
          goto LABEL_24;
        }
        if ( v59 >= 0 && v47.Buffer && v47.Length > 2u )
        {
          for ( i = v47.Buffer; *i; i += v13 + 1 )
          {
            if ( PipCheckComputerSupported(i) )
            {
              break;
            }
            v13 = -1LL;
            do
            {
              ++v13;
            }
            while ( i[v13] );
          }
          if ( !*i )
          {
            goto LABEL_16;
          }
        }
        if ( (a5 & 8) != 0 && !i )
        {
LABEL_16:
          DriverPackageId = -1073740764;
          goto LABEL_24;
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1B8uLL, 'cdpP');
        v15 = (__int64)Pool2;
        if ( !Pool2 )
        {
          DriverPackageId = -1073741670;
          goto LABEL_24;
        }
        v16 = Pool2 + 208;
        v16[1] = v16;
        *v16 = v16;
        *(_QWORD *)(v15 + 376) = v15 + 368;
        *(_QWORD *)(v15 + 368) = v15 + 368;
        if ( RtlCreateUnicodeString((PUNICODE_STRING)(v15 + 40), SourceString)
          && PnpDuplicateUnicodeString((UNICODE_STRING *)(v15 + 56), &UnicodeString)
          && RtlCreateUnicodeString((PUNICODE_STRING)(v15 + 72), a2)
          && (!i || RtlCreateUnicodeString((PUNICODE_STRING)(v15 + 128), i)) )
        {
          memset_0(v49, 0, 0xC8uLL);
          *(_QWORD *)v49 = DEVPKEY_DriverPackage_DriverDate;
          v50 = 16;
          v54 = DEVPKEY_DriverPackage_DriverVersion;
          v51 = (char *)(v15 + 112);
          v56 = (UNICODE_STRING *)(v15 + 120);
          v52 = 8;
          v60 = (__int64 *)&DEVPKEY_DriverPackage_SignerScore;
          v18 = (PVOID *)(v15 + 144);
          v57 = 8;
          v62 = (__int64 *)&v37;
          v65 = DEVPKEY_DriverPackage_ExtensionId;
          v70 = DEVPKEY_DriverPackage_ExtensionContractIds;
          v55 = 9;
          v61 = 7;
          v63 = 4;
          v66 = 13;
          v67 = v15 + 188;
          v68 = 16;
          v71 = 4109;
          v72 = v15 + 144;
          v74 = 2;
          DriverPackageId = PiDevCfgQueryObjectProperties(16LL, UnicodeString.Buffer, 8u, Handle, (__int64)v49, 5u);
          if ( DriverPackageId >= 0 )
          {
            if ( v53 < 0 )
            {
              *(_QWORD *)(v15 + 112) = 0LL;
            }
            if ( v59 < 0 )
            {
              *(_QWORD *)(v15 + 120) = 0LL;
            }
            if ( v64 < 0 )
            {
              v37 = -16777216;
            }
            if ( v69 < 0 )
            {
              *(_OWORD *)(v15 + 188) = 0LL;
            }
            if ( v75 >= 0 )
            {
              if ( (v73 & 0xF) != 0 )
              {
                ExFreePoolWithTag(*v18, 0);
                *v18 = 0LL;
              }
              else
              {
                *(_DWORD *)(v15 + 152) = v73 >> 4;
              }
            }
            else
            {
              *v18 = 0LL;
            }
            if ( (a5 & 4) != 0 )
            {
              v19 = -1;
            }
            else
            {
              v19 = (unsigned __int16)v44 | v43 & 0xFF0000 | v37 & ((a5 & 1) != 0 ? -268435456 : -16777216);
            }
            *(_DWORD *)(v15 + 108) = v19;
            if ( (a5 & 2) != 0 )
            {
              memset_0(v49, 0, 0xC8uLL);
              *(_QWORD *)v49 = DEVPKEY_DriverPackage_F6;
              v51 = &v32;
              v50 = 17;
              v52 = 1;
              DriverPackageId = PiDevCfgQueryObjectProperties(v20, UnicodeString.Buffer, 8u, Handle, (__int64)v49, 1u);
              if ( DriverPackageId < 0 )
              {
                goto LABEL_23;
              }
              if ( v53 >= 0 )
              {
                v21 = v32;
              }
              else
              {
                v21 = 0;
                v32 = 0;
              }
              if ( v21 == -1 )
              {
                *(_DWORD *)(v15 + 184) |= 2u;
              }
            }
            if ( a6 && (*a6 & 2) != 0 )
            {
              memset_0(v49, 0, 0xC8uLL);
              *(_QWORD *)v49 = &DEVPKEY_DriverPackage_Inbox;
              v51 = &v33;
              v54 = DEVPKEY_DriverPackage_CatalogAttributes;
              v56 = (UNICODE_STRING *)&v38;
              v60 = DEVPKEY_DriverPackage_CertificationVersion;
              v62 = &v45;
              v50 = 17;
              v52 = 1;
              v55 = 7;
              v57 = 4;
              v61 = 9;
              v63 = 8;
              DriverPackageId = PiDevCfgQueryObjectProperties(8LL, UnicodeString.Buffer, 8u, Handle, (__int64)v49, 3u);
              if ( DriverPackageId < 0 )
              {
                goto LABEL_23;
              }
              if ( v53 >= 0 )
              {
                v22 = v33;
              }
              else
              {
                v22 = 0;
                v33 = 0;
              }
              if ( v59 >= 0 )
              {
                v8 = v38;
              }
              else
              {
                v38 = -1;
              }
              if ( v64 >= 0 )
              {
                v23 = v45;
              }
              else
              {
                v23 = -1LL;
                v45 = -1LL;
              }
              v24 = PiDevCfgEnforceDriverPolicy(a6, v8, v23, v22 == -1);
              if ( v24 < 0 )
              {
                *(_DWORD *)(v15 + 184) |= 0x200u;
                *(_DWORD *)(v15 + 432) = v24;
              }
            }
            *(_DWORD *)&v42.Length = 1572886;
            v42.Buffer = L"Descriptors";
            v25 = IopOpenRegistryKeyEx(&v46, Handle, &v42, 0x20019u);
            DriverPackageId = v25;
            if ( v25 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              goto LABEL_78;
            }
            if ( v25 < 0 )
            {
              goto LABEL_23;
            }
            v26 = IopOpenRegistryKeyEx(&v41, v46, (UNICODE_STRING *)(v15 + 72), 0x20019u);
            DriverPackageId = v26;
            if ( v26 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
LABEL_78:
              DriverPackageId = 0;
            }
            else
            {
              if ( v26 < 0 )
              {
                goto LABEL_23;
              }
              memset_0(v76, 0, 0xE0uLL);
              v78 = L"Configuration";
              v80 = 0x1000000;
              v79 = v15 + 88;
              v77 = 288;
              DriverPackageId = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)v41, (__int64)v76, 0LL, v31, 1);
              if ( DriverPackageId < 0 )
              {
                goto LABEL_23;
              }
              if ( !*(_WORD *)(v15 + 88) && *(_QWORD *)(v15 + 96) )
              {
                RtlFreeAnsiString((PUNICODE_STRING)(v15 + 88));
              }
            }
            v27 = *(const WCHAR **)(v15 + 96);
            if ( v27 )
            {
              v28 = PiDevCfgOpenDriverConfiguration(Handle, v27, &v39);
              DriverPackageId = v28;
              if ( v28 == -1073741772 )
              {
                DriverPackageId = 0;
              }
              else
              {
                if ( v28 < 0 )
                {
                  goto LABEL_23;
                }
                memset_0(v76, 0, 0xE0uLL);
                v79 = v15 + 112;
                *(_QWORD *)v76 = PiDevCfgQueryDriverVersionValueCallback;
                v78 = L"DriverDate";
                v81 = PiDevCfgQueryDriverVersionValueCallback;
                v82 = L"DriverVersion";
                v87 = 117440512;
                v83 = v15 + 120;
                v86 = v15 + 160;
                v85 = L"ExcludeIds";
                v84 = 304;
                DriverPackageId = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)v39, (__int64)v76, 0LL, v31, 1);
                if ( DriverPackageId < 0 )
                {
                  goto LABEL_23;
                }
                if ( *(_WORD *)(v15 + 160) <= 2u && *(_QWORD *)(v15 + 168) )
                {
                  RtlFreeAnsiString((PUNICODE_STRING)(v15 + 160));
                }
              }
            }
            if ( !PnpBootMode )
            {
              goto LABEL_103;
            }
            *(_DWORD *)&v42.Length = 1572886;
            v42.Buffer = L"ConfigFlags";
            if ( !v39 || !PnpRegistryValueExists(v39, &v42) )
            {
              *(_DWORD *)(v15 + 184) |= 4u;
            }
            if ( (*(_DWORD *)(v15 + 184) & 0x24) != 0 )
            {
              goto LABEL_103;
            }
            memset_0(v49, 0, 0xC8uLL);
            *(_QWORD *)v49 = DEVPKEY_DriverPackage_NeedsReconfig;
            v51 = &v34;
            v50 = 17;
            v52 = 1;
            DriverPackageId = PiDevCfgQueryObjectProperties(v29, UnicodeString.Buffer, 8u, Handle, (__int64)v49, 1u);
            if ( DriverPackageId >= 0 )
            {
              if ( v53 >= 0 )
              {
                v30 = v34;
              }
              else
              {
                v30 = 0;
                v34 = 0;
              }
              if ( v30 == -1 )
              {
                *(_DWORD *)(v15 + 184) |= 4u;
              }
LABEL_103:
              *(_QWORD *)(v15 + 16) = Handle;
              *(_QWORD *)(v15 + 24) = v41;
              *(_QWORD *)(v15 + 32) = v39;
              Handle = 0LL;
              v41 = 0LL;
              v39 = 0LL;
              *v48 = v15;
              goto LABEL_24;
            }
          }
        }
        else
        {
          DriverPackageId = -1073741670;
        }
LABEL_23:
        PiDevCfgFreeDriverNode(v15);
      }
    }
  }
LABEL_24:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v41 )
  {
    ZwClose(v41);
  }
  if ( v46 )
  {
    ZwClose(v46);
  }
  if ( v39 )
  {
    ZwClose(v39);
  }
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v47);
  return (unsigned int)DriverPackageId;
}
