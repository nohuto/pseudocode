/*
 * XREFs of AslpFileGetVersionBlock
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     _wcsicmp
 *     AslAlloc
 *     AslFileMappingEnsure
 *     AslFree
 *     AslLogCallPrintf
 *     LdrResSearchResource
 *     memmove
 *     memset_0
 *     RtlFileMapFree
 *     RtlFileMapMapView
 *     RtlVerifyVersionInfo
 *     VerSetConditionMask
 */

__int64 __fastcall AslpFileGetVersionBlock(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  __int64 v9; // rdx
  NTSTATUS v10; // ebx
  int v11; // eax
  PVOID v12; // r13
  NTSTATUS v13; // eax
  ULONGLONG v14; // rax
  ULONGLONG v15; // rax
  __int64 v16; // rax
  int v17; // eax
  const wchar_t *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  int v21; // eax
  const char *v22; // r9
  __int64 v23; // r8
  __int64 v24; // rcx
  _WORD *v25; // rax
  _WORD *v26; // r15
  __int64 v27; // rcx
  PVOID *ResourceBuffer; // [rsp+20h] [rbp-1F8h]
  PVOID *ResourceBuffera; // [rsp+20h] [rbp-1F8h]
  PVOID Src; // [rsp+48h] [rbp-1D0h] BYREF
  _WORD *v32; // [rsp+50h] [rbp-1C8h]
  __int64 v33; // [rsp+58h] [rbp-1C0h]
  unsigned __int64 ResourcePath[3]; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-1A0h] BYREF
  PVOID DllHandle[2]; // [rsp+88h] [rbp-190h]
  __int128 v37; // [rsp+98h] [rbp-180h]
  __int64 v38; // [rsp+A8h] [rbp-170h]
  _OSVERSIONINFOEXW VersionInfo; // [rsp+C0h] [rbp-158h] BYREF
  ULONG_PTR Size; // [rsp+238h] [rbp+20h] BYREF

  Src = 0LL;
  v32 = 0LL;
  Size = 0LL;
  v35 = 0LL;
  *(_OWORD *)DllHandle = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v6 = *(_QWORD *)(a3 + 72);
  if ( v6 )
  {
    v7 = *(_WORD *)(v6 + 2);
    v8 = v6 + 40;
    v9 = 0LL;
    if ( v7 >= 0x34u )
    {
      v9 = v8;
    }
    *a2 = v9;
    *a1 = *(_QWORD *)(a3 + 72);
    v10 = 0;
    goto LABEL_53;
  }
  v11 = AslFileMappingEnsure(a3);
  v10 = v11;
  if ( v11 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1727LL, (__int64)"AslFileMappingEnsure failed [%x]", v11);
    goto LABEL_53;
  }
  if ( *(_DWORD *)(a3 + 64) != 6 )
  {
    v10 = STATUS_RESOURCE_DATA_NOT_FOUND;
    goto LABEL_53;
  }
  ResourcePath[0] = 16LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  v12 = *(PVOID *)(a3 + 32);
  v33 = *(_QWORD *)(a3 + 40);
  v13 = LdrResSearchResource(v12, ResourcePath, 3u, *(_BYTE *)(a3 + 59) == 0 ? 0x200 : 0, &Src, &Size, 0LL, 0LL);
  v10 = v13;
  if ( v13 >= 0 )
  {
    v19 = v33;
  }
  else
  {
    if ( (unsigned int)(v13 + 1073741687) <= 2 )
    {
      goto LABEL_53;
    }
    if ( v13 != STATUS_INVALID_IMAGE_FORMAT || *(_BYTE *)(a3 + 59) || *(_DWORD *)(a3 + 84) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1852LL,
        (__int64)"LdrResFindResource failed %ls [%x]",
        *(const wchar_t **)a3,
        v13);
      goto LABEL_53;
    }
    memset_0(&VersionInfo, 0, sizeof(VersionInfo));
    VersionInfo.dwOSVersionInfoSize = 284;
    VersionInfo.dwMajorVersion = 6;
    VersionInfo.dwMinorVersion = 2;
    v14 = VerSetConditionMask(0LL, 2u, 3u);
    v15 = VerSetConditionMask(v14, 1u, 3u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 3u, v15) < 0 )
    {
LABEL_15:
      v10 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_53;
    }
    v16 = *(_QWORD *)(a3 + 8);
    LOBYTE(v38) = 0;
    *(_QWORD *)&v35 = v16;
    v17 = RtlFileMapMapView((__int64)&v35, 1);
    v10 = v17;
    if ( v17 < 0 )
    {
      LODWORD(ResourceBuffer) = v17;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1819LL,
        (__int64)"RtlFileMapMapView failed [%x]",
        ResourceBuffer);
      goto LABEL_53;
    }
    AslLogCallPrintf(
      3LL,
      (__int64)"AslpFileGetVersionBlock",
      1828LL,
      (__int64)"Re-mapped file as image to get version block: %ls",
      *(const wchar_t **)a3);
    v12 = DllHandle[1];
    v10 = LdrResSearchResource(DllHandle[1], ResourcePath, 3u, 0, &Src, &Size, 0LL, 0LL);
    v18 = L"Found";
    if ( v10 < 0 )
    {
      v18 = L"Did not find";
    }
    AslLogCallPrintf(
      2LL,
      (__int64)"AslpFileGetVersionBlock",
      1841LL,
      (__int64)"%ls version block after re-mapping as image [%x]",
      v18,
      v10);
    if ( v10 < 0 )
    {
      LODWORD(ResourceBuffera) = v10;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1844LL,
        (__int64)"LdrResFindResource failed [%x]",
        ResourceBuffera);
      goto LABEL_53;
    }
    v19 = v37;
  }
  if ( !Src )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionBlock",
      1859LL,
      (__int64)"LdrResFindResource returned null version block with status: [%x]",
      v10);
    goto LABEL_15;
  }
  v20 = (unsigned __int64)Src + Size;
  if ( (char *)Src + Size < Src )
  {
    v20 = -1LL;
    v21 = -1073741675;
  }
  else
  {
    v21 = 0;
  }
  if ( v21 < 0 )
  {
    v22 = "Version block has bad size";
    v23 = 1873LL;
    goto LABEL_51;
  }
  if ( Src < v12 || v20 > (unsigned __int64)v12 + v19 )
  {
    v23 = 1885LL;
    goto LABEL_50;
  }
  if ( !*(_BYTE *)(a3 + 59) && !*((_QWORD *)&v35 + 1) && v20 > (unsigned __int64)v12 + *(_QWORD *)(a3 + 24) )
  {
    v23 = 1903LL;
LABEL_50:
    v22 = "Version block out of range";
LABEL_51:
    v10 = STATUS_RESOURCE_DATA_NOT_FOUND;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", v23, (__int64)v22);
    goto LABEL_53;
  }
  if ( Size < 0x5C || wcsicmp((const wchar_t *)Src + 3, L"VS_VERSION_INFO") )
  {
    v10 = STATUS_INTERNAL_ERROR;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1914LL, (__int64)"Version block invalid");
  }
  else
  {
    v25 = AslAlloc(v24, Size);
    v26 = v25;
    v32 = v25;
    if ( v25 )
    {
      memmove(v25, Src, Size);
      if ( Size < (unsigned __int16)*v26 )
      {
        *v26 = Size;
      }
      *(_QWORD *)(a3 + 72) = v26;
      v32 = 0LL;
      v27 = *(_QWORD *)(a3 + 72);
      if ( *(_WORD *)(v27 + 2) >= 0x34u )
      {
        *a2 = v27 + 40;
      }
      else
      {
        *a2 = 0LL;
      }
      *a1 = v27;
      v10 = 0;
    }
    else
    {
      v10 = STATUS_NO_MEMORY;
      AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1925LL, (__int64)"Out of memory");
    }
  }
LABEL_53:
  RtlFileMapFree((__int64)&v35);
  return (unsigned int)v10;
}
