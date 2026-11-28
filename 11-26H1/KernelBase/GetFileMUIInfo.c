/*
 * XREFs of GetFileMUIInfo @ 0x180140450
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     _FillBuffer @ 0x1801409C4 (_FillBuffer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileMUIInfo(DWORD dwFlags, PCWSTR pcwszFilePath, PFILEMUIINFO pFileMUIInfo, DWORD *pcbFileMUIInfo)
{
  DWORD v7; // r13d
  DWORD v8; // r15d
  BOOL v9; // edi
  ULONG v10; // ebx
  __int64 p_dwFileType; // r12
  unsigned int v12; // esi
  int v14; // eax
  WCHAR *Library; // rax
  int v16; // eax
  char *v17; // rcx
  char v18; // r12
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rax
  unsigned int v24; // r12d
  int v25; // eax
  __int64 v26; // rax
  int v27; // r9d
  unsigned int v28; // edx
  __int64 v29; // rax
  unsigned int v30; // r12d
  int v31; // eax
  __int64 v32; // rax
  int v33; // r9d
  int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // r12d
  int v37; // eax
  PVOID Resource; // [rsp+38h] [rbp-31h] BYREF
  int v39; // [rsp+40h] [rbp-29h]
  int v40; // [rsp+44h] [rbp-25h]
  DWORD v41; // [rsp+48h] [rbp-21h]
  LPCWSTR lpLibFileName; // [rsp+50h] [rbp-19h]
  ULONG Size; // [rsp+58h] [rbp-11h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+60h] [rbp-9h] BYREF
  DWORD *v45; // [rsp+68h] [rbp-1h]
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+70h] [rbp+7h] BYREF

  v41 = dwFlags;
  ResourceDataEntry = 0LL;
  Resource = 0LL;
  Size = 0;
  v45 = pcbFileMUIInfo;
  lpLibFileName = pcwszFilePath;
  RtlSetLastWin32Error(0);
  if ( !pcwszFilePath )
    goto LABEL_11;
  if ( !pcbFileMUIInfo )
    goto LABEL_11;
  v7 = *pcbFileMUIInfo;
  if ( *pcbFileMUIInfo )
  {
    if ( !pFileMUIInfo )
      goto LABEL_11;
  }
  v8 = 72;
  if ( v7 < 0x50 && pFileMUIInfo )
  {
    v9 = 0;
    *pcbFileMUIInfo = 0;
    v10 = 122;
    pFileMUIInfo = 0LL;
LABEL_13:
    v12 = 72;
    p_dwFileType = 8LL;
    goto LABEL_14;
  }
  *pcbFileMUIInfo = 0;
  if ( !pFileMUIInfo )
  {
    v9 = 1;
    v10 = 0;
    goto LABEL_13;
  }
  if ( pFileMUIInfo->dwSize != v7
    || (p_dwFileType = (__int64)&pFileMUIInfo->dwFileType,
        v12 = v7,
        memset_0(&pFileMUIInfo->dwFileType, 0, v7 - 8),
        v9 = 1,
        v10 = 0,
        !pFileMUIInfo->dwVersion) )
  {
LABEL_11:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
LABEL_14:
  v14 = 3;
  if ( v41 )
    v14 = v41;
  v41 = v14;
  Library = (WCHAR *)LoadLibraryExW(lpLibFileName, 0LL, 0x22u);
  lpLibFileName = Library;
  if ( Library )
  {
    ResourceInfo.Name = 1LL;
    ResourceInfo.Type = (ULONG_PTR)L"MUI";
    ResourceInfo.Language = 0LL;
    v16 = LdrFindResourceEx_U(0x10u, Library, &ResourceInfo, 3u, &ResourceDataEntry);
    if ( v16 < 0 || !ResourceDataEntry )
    {
      if ( (v41 & 1) != 0 )
      {
        if ( pFileMUIInfo )
          *(_DWORD *)p_dwFileType = 1;
        else
          *v45 = 80;
        goto LABEL_105;
      }
      v10 = RtlNtStatusToDosError(v16);
LABEL_104:
      v9 = 0;
LABEL_105:
      FreeLibrary((HMODULE)lpLibFileName);
      if ( v10 )
        RtlSetLastWin32Error(v10);
      return v9;
    }
    if ( LdrAccessResource((PVOID)lpLibFileName, ResourceDataEntry, &Resource, &Size) < 0
      || (v17 = (char *)Resource) == 0LL )
    {
      v10 = 0;
      goto LABEL_104;
    }
    if ( *(_DWORD *)Resource != -20054323 )
    {
      v10 = 15102;
      goto LABEL_104;
    }
    v18 = v41;
    v39 = *((_DWORD *)Resource + 4) & 1;
    v19 = v39;
    v20 = 2 * (v39 ^ 1);
    v40 = v20;
    if ( pFileMUIInfo )
    {
      if ( (v41 & 1) != 0 )
        pFileMUIInfo->dwFileType = v20 + 2;
      if ( (v18 & 2) != 0 )
      {
        *(_OWORD *)pFileMUIInfo->pChecksum = *(_OWORD *)(v17 + 44);
        *(_OWORD *)pFileMUIInfo->pServiceChecksum = *(_OWORD *)(v17 + 28);
      }
    }
    if ( (v18 & 4) != 0 )
    {
      if ( v19 )
      {
        v21 = *((unsigned int *)v17 + 31);
        v22 = *((_DWORD *)v17 + 32);
      }
      else
      {
        if ( v20 != 2 )
          goto LABEL_104;
        v21 = *((unsigned int *)v17 + 29);
        v22 = *((_DWORD *)v17 + 30);
      }
      if ( (unsigned int)(v22 + v21) > *((_DWORD *)v17 + 1) && v22 + (int)v21 >= (unsigned int)v21 )
        goto LABEL_33;
      if ( v22 )
      {
        if ( (unsigned int)FillBuffer(pFileMUIInfo, v12, &v17[v21]) )
        {
          pFileMUIInfo->dwLanguageNameOffset = 72;
          v8 = 0;
        }
        else
        {
          v8 = v12;
          if ( pFileMUIInfo )
          {
            v9 = 0;
            v10 = 122;
          }
        }
        v20 = v40;
        v17 = (char *)Resource;
      }
      v19 = v39;
    }
    if ( (v18 & 8) == 0 )
    {
LABEL_95:
      if ( v12 < 0x50 )
        v12 = 80;
      *v45 = v12;
      goto LABEL_105;
    }
    if ( v19 )
    {
      v29 = *((unsigned int *)v17 + 23);
      v30 = *((_DWORD *)v17 + 24);
      if ( v30 + (unsigned int)v29 > *((_DWORD *)v17 + 1) && v30 + (unsigned int)v29 >= (unsigned int)v29 )
        goto LABEL_33;
      if ( v30 )
      {
        if ( v12 <= v7 )
        {
          v31 = FillBuffer(pFileMUIInfo, v12, &v17[v29]);
          v17 = (char *)Resource;
          if ( v31 )
          {
            pFileMUIInfo->dwTypeIDMainOffset = v8;
            v8 = 0;
            pFileMUIInfo->dwTypeIDMainSize = v30 >> 2;
          }
          else
          {
            v8 = v12;
            if ( pFileMUIInfo )
            {
              v9 = 0;
              v10 = 122;
            }
          }
        }
        else
        {
          v10 = 122;
          v9 = 0;
        }
      }
      v32 = *((unsigned int *)v17 + 21);
      v33 = *((_DWORD *)v17 + 22);
      if ( (unsigned int)(v33 + v32) > *((_DWORD *)v17 + 1) && v33 + (int)v32 >= (unsigned int)v32 )
        goto LABEL_33;
      if ( v33 )
      {
        if ( v12 <= v7 )
        {
          v34 = FillBuffer(pFileMUIInfo, v12, &v17[v32]);
          v17 = (char *)Resource;
          if ( v34 )
          {
            pFileMUIInfo->dwTypeNameMainOffset = v8;
            v8 = 0;
          }
          else
          {
            v8 = v12;
            if ( pFileMUIInfo )
            {
              v9 = 0;
              v10 = 122;
            }
          }
        }
        else
        {
          v10 = 122;
          v9 = 0;
        }
      }
      v35 = *((unsigned int *)v17 + 27);
      v36 = *((_DWORD *)v17 + 28);
      if ( v36 + (unsigned int)v35 > *((_DWORD *)v17 + 1) && v36 + (unsigned int)v35 >= (unsigned int)v35 )
        goto LABEL_33;
      if ( v36 )
      {
        if ( v12 <= v7 )
        {
          v37 = FillBuffer(pFileMUIInfo, v12, &v17[v35]);
          v17 = (char *)Resource;
          if ( v37 )
          {
            pFileMUIInfo->dwTypeIDMUIOffset = v8;
            v8 = 0;
            pFileMUIInfo->dwTypeIDMUISize = v36 >> 2;
          }
          else
          {
            v8 = v12;
            if ( pFileMUIInfo )
            {
              v9 = 0;
              v10 = 122;
            }
          }
        }
        else
        {
          v10 = 122;
          v9 = 0;
        }
      }
      v26 = *((unsigned int *)v17 + 25);
      v27 = *((_DWORD *)v17 + 26);
      v28 = v26 + v27;
    }
    else
    {
      if ( v20 != 2 )
        goto LABEL_104;
      v23 = *((unsigned int *)v17 + 23);
      v24 = *((_DWORD *)v17 + 24);
      if ( v24 + (unsigned int)v23 > *((_DWORD *)v17 + 1) && v24 + (unsigned int)v23 >= (unsigned int)v23 )
        goto LABEL_33;
      if ( v24 )
      {
        if ( v12 <= v7 )
        {
          v25 = FillBuffer(pFileMUIInfo, v12, &v17[v23]);
          v17 = (char *)Resource;
          if ( v25 )
          {
            pFileMUIInfo->dwTypeIDMUIOffset = v8;
            v8 = 0;
            pFileMUIInfo->dwTypeIDMUISize = v24 >> 2;
          }
          else
          {
            v8 = v12;
            if ( pFileMUIInfo )
            {
              v9 = 0;
              v10 = 122;
            }
          }
        }
        else
        {
          v10 = 122;
          v9 = 0;
        }
      }
      v26 = *((unsigned int *)v17 + 21);
      v27 = *((_DWORD *)v17 + 22);
      v28 = v27 + v26;
    }
    if ( v28 <= *((_DWORD *)v17 + 1) || v28 < (unsigned int)v26 )
    {
      if ( v27 )
      {
        if ( v12 <= v7 )
        {
          if ( (unsigned int)FillBuffer(pFileMUIInfo, v12, &v17[v26]) )
          {
            pFileMUIInfo->dwTypeNameMUIOffset = v8;
          }
          else if ( pFileMUIInfo )
          {
            v10 = 122;
            v9 = 0;
          }
        }
        else
        {
          v9 = 0;
          v10 = 122;
        }
      }
      goto LABEL_95;
    }
LABEL_33:
    v10 = 193;
    goto LABEL_104;
  }
  return 0;
}
