/*
 * XREFs of LdrResGetRCConfig
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     CheckOneBitValidFlag
 *     LdrpGetFromMUIMemCache
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 */

NTSTATUS LdrResGetRCConfig(
        PVOID DllHandle,
        SIZE_T Length,
        PMUI_RC_CONFIG *Config,
        ULONG Flags,
        BOOLEAN AlternateResource)
{
  ULONG v9; // edi
  _MUI_RC_CONFIG *v10; // rax
  NTSTATUS v11; // edi
  NTSTATUS result; // eax
  int v13; // ecx
  _MUI_RC_CONFIG *v14; // r8
  __int64 v15; // rdx
  unsigned int Section1Offset; // ecx
  unsigned int v17; // r9d
  unsigned int Section2Offset; // ecx
  unsigned int v19; // r9d
  unsigned int Section3Offset; // ecx
  unsigned int v21; // r9d
  unsigned int Section4Offset; // ecx
  unsigned int v23; // r9d
  unsigned int Section5Offset; // ecx
  unsigned int v25; // r9d
  unsigned int Section6Offset; // ecx
  unsigned int v27; // r9d
  unsigned int Section7Offset; // ecx
  unsigned int v29; // r9d
  unsigned int Section8Offset; // ecx
  unsigned int v31; // r9d
  int Flags1; // ecx
  int v33; // r9d
  char v34; // r9
  int ValidationField; // ecx
  __int64 v36; // r9
  _MUI_RC_CONFIG *v37; // [rsp+58h] [rbp-80h] BYREF
  ULONG_PTR Size; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v39[2]; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v40[3]; // [rsp+78h] [rbp-60h] BYREF

  v39[1] = (unsigned __int64)DllHandle;
  v40[0] = (unsigned __int64)L"MUI";
  v40[1] = 1LL;
  v40[2] = 0LL;
  v39[0] = 0LL;
  Size = Length;
  v37 = 0LL;
  v9 = Flags & 0x2000;
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !AlternateResource )
  {
    goto LABEL_11;
  }
  v10 = (_MUI_RC_CONFIG *)LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, 0, 0LL, 8);
  v37 = v10;
  if ( v10 == (_MUI_RC_CONFIG *)-1LL )
  {
    return STATUS_RESOURCE_TYPE_NOT_FOUND;
  }
  if ( v10 )
  {
    v11 = 0;
    if ( Config )
    {
      *Config = v10;
    }
    return v11;
  }
LABEL_11:
  if ( Length || v9 || (LdrpResGetMappingSize(DllHandle, &Size, Flags, Flags), result >= 0) )
  {
    v13 = LdrpResSearchResourceMappedFile(
            DllHandle,
            Size,
            v9 != 0 ? 8240 : 4144,
            v40,
            3,
            (unsigned __int64 *)&v37,
            v39,
            0LL,
            0LL);
    if ( v13 < 0 )
    {
      if ( v13 != -1073741701 )
      {
        v13 = -1073741686;
      }
      v11 = v13;
      goto LABEL_55;
    }
    v14 = v37;
    if ( !v9 )
    {
      v15 = v37->Size;
      if ( (unsigned __int64)v37 + v15 > Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v11 = STATUS_INVALID_IMAGE_FORMAT;
LABEL_55:
        v14 = 0LL;
        v37 = 0LL;
LABEL_56:
        if ( AlternateResource )
        {
          v36 = -1LL;
          if ( v14 )
          {
            v36 = (__int64)v14;
          }
          LdrpSetAlternateResourceModuleHandle(DllHandle, 0LL, 0LL, v36, 0, 2, v11, 0LL);
        }
        return v11;
      }
      v11 = STATUS_MUI_INVALID_RC_CONFIG;
      Section1Offset = v37->Section1Offset;
      v17 = Section1Offset + v37->Section1Size;
      if ( v17 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v17 < Section1Offset )
      {
        goto LABEL_55;
      }
      Section2Offset = v37->Section2Offset;
      v19 = Section2Offset + v37->Section2Size;
      if ( v19 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v19 < Section2Offset )
      {
        goto LABEL_55;
      }
      Section3Offset = v37->Section3Offset;
      v21 = Section3Offset + v37->Section3Size;
      if ( v21 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v21 < Section3Offset )
      {
        goto LABEL_55;
      }
      Section4Offset = v37->Section4Offset;
      v23 = Section4Offset + v37->Section4Size;
      if ( v23 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v23 < Section4Offset )
      {
        goto LABEL_55;
      }
      Section5Offset = v37->Section5Offset;
      v25 = Section5Offset + v37->Section5Size;
      if ( v25 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v25 < Section5Offset )
      {
        goto LABEL_55;
      }
      Section6Offset = v37->Section6Offset;
      v27 = Section6Offset + v37->Section6Size;
      if ( v27 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v27 < Section6Offset )
      {
        goto LABEL_55;
      }
      Section7Offset = v37->Section7Offset;
      v29 = Section7Offset + v37->Section7Size;
      if ( v29 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v29 < Section7Offset )
      {
        goto LABEL_55;
      }
      Section8Offset = v37->Section8Offset;
      v31 = Section8Offset + v37->Section8Size;
      if ( v31 > (unsigned int)v15 )
      {
        goto LABEL_55;
      }
      if ( v31 < Section8Offset )
      {
        goto LABEL_55;
      }
      if ( v37->Signature != -20054323 )
      {
        goto LABEL_55;
      }
      if ( v15 != v39[0] )
      {
        goto LABEL_55;
      }
      if ( v37->Version != 0x10000 )
      {
        goto LABEL_55;
      }
      Flags1 = v37->Flags1;
      if ( Flags1 )
      {
        if ( !CheckOneBitValidFlag(Flags1, 7) )
        {
          goto LABEL_55;
        }
      }
      if ( !CheckOneBitValidFlag(v14->Flags2 & 0xFFFFFFCF, 3) )
      {
        goto LABEL_55;
      }
      if ( !CheckOneBitValidFlag(v33 & 0xFFFFFFFC, 48) )
      {
        goto LABEL_55;
      }
      if ( (v34 & 1) != 0 )
      {
        if ( !CheckOneBitValidFlag(v14->Flags3, 3) )
        {
          goto LABEL_55;
        }
        ValidationField = v14->ValidationField;
        if ( ValidationField )
        {
          if ( !CheckOneBitValidFlag(ValidationField, 256) )
          {
            goto LABEL_55;
          }
        }
      }
    }
    if ( Config )
    {
      *Config = v14;
    }
    v11 = 0;
    goto LABEL_56;
  }
  return result;
}
