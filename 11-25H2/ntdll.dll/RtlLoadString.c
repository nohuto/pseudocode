/*
 * XREFs of RtlLoadString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 *     LdrResSearchResource
 *     RtlLocaleNameToLcid
 */

NTSTATUS RtlLoadString(
        PVOID DllHandle,
        ULONG StringId,
        PCWSTR StringLanguage,
        ULONG Flags,
        PCWSTR *ReturnString,
        PUSHORT ReturnStringLen,
        PWSTR ReturnLanguageName,
        PULONG ReturnLanguageLen)
{
  unsigned int v8; // r10d
  unsigned __int64 v9; // r15
  unsigned __int16 v11; // bx
  char v12; // si
  int v13; // eax
  NTSTATUS v14; // r8d
  ULONG_PTR v15; // r9
  int v16; // edi
  ULONG_PTR v17; // r9
  USHORT v18; // dx
  DWORD lcid; // [rsp+40h] [rbp-88h] BYREF
  ULONG_PTR ResourceLength; // [rsp+48h] [rbp-80h] BYREF
  PVOID ResourceBuffer; // [rsp+50h] [rbp-78h] BYREF
  __int64 v23; // [rsp+58h] [rbp-70h] BYREF
  PCWSTR *v24; // [rsp+60h] [rbp-68h]
  PUSHORT v25; // [rsp+68h] [rbp-60h]
  unsigned __int64 ResourcePath[4]; // [rsp+70h] [rbp-58h] BYREF

  v8 = (unsigned int)StringLanguage;
  v9 = (unsigned __int16)StringId;
  v24 = ReturnString;
  v25 = ReturnStringLen;
  v11 = 0;
  v23 = 0LL;
  ResourceBuffer = 0LL;
  lcid = 0;
  v12 = Flags & 1;
  if ( !DllHandle || !ReturnString || (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v12 || !ReturnLanguageName && !ReturnLanguageLen )
  {
    if ( (unsigned int)StringLanguage <= 0xFFFF )
    {
      goto LABEL_8;
    }
    if ( *StringLanguage )
    {
      if ( RtlLocaleNameToLcid(StringLanguage, &lcid, 3u) < 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v8 = (unsigned __int16)lcid;
      lcid = (unsigned __int16)lcid;
    }
    else
    {
      v8 = 0;
      lcid = 0;
    }
LABEL_8:
    ResourcePath[0] = 6LL;
    ResourcePath[1] = ((unsigned int)v9 >> 4) + 1;
    ResourcePath[2] = v8;
    ResourcePath[3] = v9;
    ResourceLength = 0LL;
    if ( v12 )
    {
      LdrpSearchResourceSection_U(DllHandle, (__int64)ResourcePath, 4u, 1u, (__int64)&v23);
      v14 = v13;
      if ( v13 < 0 )
      {
        return v14;
      }
      v14 = LdrpAccessResourceData((__int64)DllHandle, (unsigned int *)v23, (unsigned __int64 *)&ResourceBuffer, 0LL);
      v15 = ResourceLength;
    }
    else
    {
      v14 = LdrResSearchResource(
              DllHandle,
              ResourcePath,
              4u,
              1u,
              &ResourceBuffer,
              &ResourceLength,
              ReturnLanguageName,
              ReturnLanguageLen);
      v15 = ResourceLength;
      if ( v14 >= 0 && ResourceLength > 0xFFFF )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    if ( v14 < 0 || !ResourceBuffer )
    {
      return v14;
    }
    v16 = v9 & 0xF;
    v17 = v15 >> 1;
    ResourceLength = v17;
    while ( 1 )
    {
      v18 = *((_WORD *)ResourceBuffer + v11);
      v11 += v18 + 1;
      if ( !v12 && v11 > v17 )
      {
        break;
      }
      if ( --v16 < 0 )
      {
        if ( v11 && v18 )
        {
          v11 -= v18;
        }
        *v24 = (PCWSTR)((char *)ResourceBuffer + 2 * v11);
        if ( v25 )
        {
          *v25 = v18;
        }
        return v14;
      }
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return STATUS_NOT_SUPPORTED;
}
