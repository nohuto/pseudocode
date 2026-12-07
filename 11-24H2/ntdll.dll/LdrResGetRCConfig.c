/*
 * XREFs of LdrResGetRCConfig
 * Callers:
 *     LdrpResCompareServiceChecksum
 *     LdrpResSearchResourceMappedFile
 *     LdrpVerifyAlternateResourceModuleEx
 *     RtlpResUltimateFallbackInfo
 * Callees:
 *     __security_check_cookie
 *     CheckOneBitValidFlag
 *     LdrpGetFromMUIMemCache
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrResGetRCConfig(
        PVOID DllHandle,
        SIZE_T Length,
        PMUI_RC_CONFIG *Config,
        ULONG Flags,
        BOOLEAN AlternateResource)
{
  ULONG v6; // r12d
  int v7; // r13d
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  _BYTE *v10; // rbx
  unsigned __int8 *v11; // r14
  _MUI_RC_CONFIG *v12; // rax
  _DWORD *v13; // rax
  NTSTATUS result; // eax
  ULONG v15; // r8d
  ULONG_PTR v16; // r13
  NTSTATUS v17; // eax
  int v18; // r8d
  _MUI_RC_CONFIG *v19; // r10
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  unsigned int v24; // r9d
  unsigned int v25; // ecx
  unsigned int v26; // r9d
  unsigned int v27; // ecx
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  unsigned int v30; // r9d
  unsigned int v31; // ecx
  unsigned int v32; // r9d
  unsigned int v33; // ecx
  unsigned int v34; // r9d
  unsigned int v35; // ecx
  unsigned int v36; // r9d
  int v37; // ecx
  int v38; // r9d
  char v39; // r9
  int ValidationField; // ecx
  unsigned __int8 *v41; // rcx
  __int64 v42; // r9
  NTSTATUS v43; // [rsp+50h] [rbp-B8h]
  __int64 v44; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Flagsa; // [rsp+60h] [rbp-A8h]
  ULONG_PTR Size; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+70h] [rbp-98h] BYREF
  PMUI_RC_CONFIG *v48; // [rsp+78h] [rbp-90h]
  _QWORD v49[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v50[2]; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v51; // [rsp+A0h] [rbp-68h]
  PVOID v52; // [rsp+A8h] [rbp-60h]
  _QWORD v53[3]; // [rsp+B0h] [rbp-58h] BYREF

  Flagsa = Flags;
  v48 = Config;
  v51 = Length;
  v52 = DllHandle;
  v53[0] = L"MUI";
  v53[1] = 1LL;
  v53[2] = 0LL;
  v47 = 0LL;
  Size = Length;
  v44 = 0LL;
  v49[0] = 3145774LL;
  v49[1] = L"LdrResGetRCConfig Enter";
  v50[0] = 3014700LL;
  v50[1] = L"LdrResGetRCConfig Exit";
  v6 = Flags & 0x2000;
  v7 = 4144;
  if ( (Flags & 0x2000) != 0 )
  {
    v7 = 8240;
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 555;
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
    v9 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v9 & 1) != 0 )
  {
    v11 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v41 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v41 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v49, *v41);
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( DllHandle )
  {
    if ( AlternateResource )
    {
      v12 = (_MUI_RC_CONFIG *)LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, 0, 0LL, 8);
      v44 = (__int64)v12;
      if ( v12 == (_MUI_RC_CONFIG *)-1LL )
      {
        v43 = STATUS_RESOURCE_TYPE_NOT_FOUND;
        goto LABEL_12;
      }
      if ( v12 )
      {
        v43 = 0;
        if ( v48 )
        {
          *v48 = v12;
        }
        goto LABEL_12;
      }
    }
    if ( !v51 && !v6 )
    {
      LdrpResGetMappingSize(DllHandle, &Size, Flagsa, 0);
      if ( result < 0 )
      {
        return result;
      }
    }
    v15 = v7;
    v16 = Size;
    v17 = LdrpResSearchResourceMappedFile(
            DllHandle,
            Size,
            v15,
            (__int64)v53,
            3,
            (unsigned __int64 *)&v44,
            (unsigned __int64 *)&v47,
            0LL,
            0LL);
    v18 = v17;
    v43 = v17;
    if ( v17 < 0 )
    {
      if ( v17 != STATUS_INVALID_IMAGE_FORMAT )
      {
        v18 = -1073741686;
        v43 = STATUS_RESOURCE_TYPE_NOT_FOUND;
LABEL_70:
        v19 = 0LL;
        v44 = 0LL;
LABEL_71:
        if ( AlternateResource )
        {
          v42 = -1LL;
          if ( v19 )
          {
            v42 = (__int64)v19;
          }
          LdrpSetAlternateResourceModuleHandle((__int64)DllHandle, 0LL, 0LL, v42, 0, 2, v18, 0LL);
        }
        goto LABEL_12;
      }
      v19 = (_MUI_RC_CONFIG *)v44;
    }
    else
    {
      v19 = (_MUI_RC_CONFIG *)v44;
      if ( v6 )
      {
LABEL_75:
        if ( v48 )
        {
          *v48 = v19;
        }
        v18 = 0;
        v43 = 0;
        goto LABEL_71;
      }
      v20 = *(unsigned int *)(v44 + 4);
      if ( v20 + v44 > v16 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v18 = -1073741701;
        v43 = STATUS_INVALID_IMAGE_FORMAT;
      }
      else
      {
        v18 = -1073020925;
        v43 = STATUS_MUI_INVALID_RC_CONFIG;
        v21 = *(_DWORD *)(v44 + 68);
        v22 = v21 + *(_DWORD *)(v44 + 72);
        if ( v22 <= (unsigned int)v20 && v22 >= v21 )
        {
          v23 = *(_DWORD *)(v44 + 76);
          v24 = v23 + *(_DWORD *)(v44 + 80);
          if ( v24 <= (unsigned int)v20 && v24 >= v23 )
          {
            v25 = *(_DWORD *)(v44 + 84);
            v26 = v25 + *(_DWORD *)(v44 + 88);
            if ( v26 >= v25 && v26 <= (unsigned int)v20 )
            {
              v27 = *(_DWORD *)(v44 + 92);
              v28 = v27 + *(_DWORD *)(v44 + 96);
              if ( v28 >= v27 && v28 <= (unsigned int)v20 )
              {
                v29 = *(_DWORD *)(v44 + 100);
                v30 = v29 + *(_DWORD *)(v44 + 104);
                if ( v30 <= (unsigned int)v20 && v30 >= v29 )
                {
                  v31 = *(_DWORD *)(v44 + 108);
                  v32 = v31 + *(_DWORD *)(v44 + 112);
                  if ( v32 <= (unsigned int)v20 && v32 >= v31 )
                  {
                    v33 = *(_DWORD *)(v44 + 116);
                    v34 = v33 + *(_DWORD *)(v44 + 120);
                    if ( v34 <= (unsigned int)v20 && v34 >= v33 )
                    {
                      v35 = *(_DWORD *)(v44 + 124);
                      v36 = v35 + *(_DWORD *)(v44 + 128);
                      if ( v36 <= (unsigned int)v20
                        && v36 >= v35
                        && *(_DWORD *)v44 == -20054323
                        && v20 == v47
                        && *(_DWORD *)(v44 + 8) == 0x10000 )
                      {
                        v37 = *(_DWORD *)(v44 + 12);
                        if ( (!v37 || CheckOneBitValidFlag(v37, 7))
                          && CheckOneBitValidFlag(v19->Flags2 & 0xFFFFFFCF, 3)
                          && CheckOneBitValidFlag(v38 & 0xFFFFFFFC, 48) )
                        {
                          if ( (v39 & 1) == 0 )
                          {
                            goto LABEL_75;
                          }
                          if ( CheckOneBitValidFlag(v19->Flags3, 3) )
                          {
                            ValidationField = v19->ValidationField;
                            if ( !ValidationField || CheckOneBitValidFlag(ValidationField, 256) )
                            {
                              goto LABEL_75;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v18 >= 0 )
    {
      goto LABEL_71;
    }
    goto LABEL_70;
  }
  v43 = STATUS_INVALID_PARAMETER;
LABEL_12:
  v13 = NtCurrentPeb()->SharedData;
  if ( v13 && *v13 )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v50, *v11);
  }
  return v43;
}
