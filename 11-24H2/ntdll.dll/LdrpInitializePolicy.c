/*
 * XREFs of LdrpInitializePolicy
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
 *     LdrSetDllDirectory
 *     RtlQueryPackageClaims
 */

char LdrpInitializePolicy()
{
  struct _PEB *v0; // r14
  int v1; // ebx
  const UNICODE_STRING *p_DllPath; // rcx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  __int128 v4; // xmm0
  NTSTATUS v5; // eax
  int v6; // esi
  int v7; // edi
  char Flags; // cl
  ULONG v9; // eax
  int *v10; // rax
  NTSTATUS v11; // eax
  int v12; // esi
  int v13; // edi
  char v14; // cl
  ULONG v15; // eax
  int *v16; // rax
  NTSTATUS v17; // eax
  int v18; // esi
  int v19; // edi
  char v20; // cl
  ULONG v21; // eax
  int *v22; // rax
  NTSTATUS v23; // eax
  int v24; // esi
  int v25; // edi
  ULONG v26; // eax
  char v27; // cl
  int *v28; // rax
  int v29; // edi
  ULONG v30; // eax
  int *v31; // rbx
  bool v32; // cf
  _PS_PKG_CLAIM AttributesPresent; // [rsp+78h] [rbp+38h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+80h] [rbp+40h] BYREF

  v0 = NtCurrentPeb();
  v1 = 0;
  p_DllPath = &v0->ProcessParameters->DllPath;
  LdrpAppPackagesPath = 0uLL;
  LdrpOriginalAppPackagesPath = 0uLL;
  LOBYTE(ProcessParameters) = v0->BitField;
  if ( ((unsigned __int8)ProcessParameters & 0x10) != 0 && p_DllPath->Length )
  {
    v4 = (__int128)*p_DllPath;
    LdrpPolicyBits = 41;
    AttributesPresent = 0LL;
    LdrpAppPackagesPath = v4;
    PkgClaim = 0LL;
    LdrpOriginalAppPackagesPath = v4;
    v5 = RtlQueryPackageClaims(
           (HANDLE)0xFFFFFFFFFFFFFFFCLL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           &PkgClaim,
           (PULONG64)&AttributesPresent);
    v6 = v5;
    if ( v5 == STATUS_NOT_FOUND )
    {
      Flags = 0;
      v9 = 0;
      v6 = 0;
    }
    else
    {
      v7 = 0;
      if ( v5 < 0 )
      {
        goto LABEL_14;
      }
      Flags = AttributesPresent.Flags;
      v9 = PkgClaim.Flags;
    }
    if ( (Flags & 1) != 0 )
    {
      if ( (Flags & 8) != 0 )
      {
        v10 = (int *)&unk_1801833F4;
      }
      else if ( (v9 & 0x10000) != 0 )
      {
        v10 = (int *)&unk_1801833F0;
      }
      else if ( (v9 & 0x4000) != 0 )
      {
        v10 = (int *)&unk_1801833F8;
      }
      else if ( (v9 & 4) != 0 )
      {
        v10 = (int *)&unk_1801833D8;
      }
      else if ( (v9 & 0x400) != 0 )
      {
        v10 = (int *)&unk_1801833E8;
      }
      else if ( (v9 & 0x800) != 0 )
      {
        v10 = (int *)&unk_1801833EC;
      }
      else if ( (v9 & 0x40) != 0 )
      {
        v10 = (int *)&unk_1801833E4;
      }
      else if ( (v9 & 8) != 0 )
      {
        v10 = (int *)&unk_1801833E0;
      }
      else
      {
        v32 = (v9 & 0x40000) != 0;
        v10 = (int *)&unk_1801833FC;
        if ( !v32 )
        {
          v10 = (int *)&unk_1801833D4;
        }
      }
    }
    else
    {
      v10 = (int *)&unk_1801833DC;
    }
    v7 = *v10;
    Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
LABEL_14:
    if ( v6 < 0 || v7 == 262145 )
    {
      LdrpDefaultDllDirectories = 4096;
    }
    else
    {
      LdrpPolicyBits &= ~1u;
    }
    AttributesPresent = 0LL;
    PkgClaim = 0LL;
    v11 = RtlQueryPackageClaims(
            (HANDLE)0xFFFFFFFFFFFFFFFCLL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            &PkgClaim,
            (PULONG64)&AttributesPresent);
    v12 = v11;
    if ( v11 == STATUS_NOT_FOUND )
    {
      v14 = 0;
      v15 = 0;
      v12 = 0;
    }
    else
    {
      v13 = 0;
      if ( v11 < 0 )
      {
        goto LABEL_23;
      }
      v14 = AttributesPresent.Flags;
      v15 = PkgClaim.Flags;
    }
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 8) != 0 )
      {
        v16 = (int *)&unk_180183478;
      }
      else if ( (v15 & 0x10000) != 0 )
      {
        v16 = (int *)&unk_180183474;
      }
      else if ( (v15 & 0x4000) != 0 )
      {
        v16 = (int *)&unk_18018347C;
      }
      else if ( (v15 & 4) != 0 )
      {
        v16 = (int *)&unk_18018345C;
      }
      else if ( (v15 & 0x400) != 0 )
      {
        v16 = (int *)&unk_18018346C;
      }
      else if ( (v15 & 0x800) != 0 )
      {
        v16 = (int *)&unk_180183470;
      }
      else if ( (v15 & 0x40) != 0 )
      {
        v16 = (int *)&unk_180183468;
      }
      else if ( (v15 & 8) != 0 )
      {
        v16 = (int *)&unk_180183464;
      }
      else
      {
        v32 = (v15 & 0x40000) != 0;
        v16 = (int *)&unk_180183480;
        if ( !v32 )
        {
          v16 = (int *)&unk_180183458;
        }
      }
    }
    else
    {
      v16 = (int *)&unk_180183460;
    }
    v13 = *v16;
    Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
LABEL_23:
    if ( v12 >= 0 && v13 == 458753 )
    {
      LdrpPolicyBits |= 2u;
    }
    AttributesPresent = 0LL;
    PkgClaim = 0LL;
    v17 = RtlQueryPackageClaims(
            (HANDLE)0xFFFFFFFFFFFFFFFCLL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            &PkgClaim,
            (PULONG64)&AttributesPresent);
    v18 = v17;
    if ( v17 == STATUS_NOT_FOUND )
    {
      v20 = 0;
      v21 = 0;
      v18 = 0;
    }
    else
    {
      v19 = 0;
      if ( v17 < 0 )
      {
        goto LABEL_30;
      }
      v20 = AttributesPresent.Flags;
      v21 = PkgClaim.Flags;
    }
    if ( (v20 & 1) != 0 )
    {
      if ( (v20 & 8) != 0 )
      {
        v22 = (int *)&unk_180183688;
      }
      else if ( (v21 & 0x10000) != 0 )
      {
        v22 = (int *)&unk_180183684;
      }
      else if ( (v21 & 0x4000) != 0 )
      {
        v22 = (int *)&unk_18018368C;
      }
      else if ( (v21 & 4) != 0 )
      {
        v22 = (int *)&unk_18018366C;
      }
      else if ( (v21 & 0x400) != 0 )
      {
        v22 = (int *)&unk_18018367C;
      }
      else if ( (v21 & 0x800) != 0 )
      {
        v22 = (int *)&unk_180183680;
      }
      else if ( (v21 & 0x40) != 0 )
      {
        v22 = (int *)&unk_180183678;
      }
      else if ( (v21 & 8) != 0 )
      {
        v22 = (int *)&unk_180183674;
      }
      else
      {
        v32 = (v21 & 0x40000) != 0;
        v22 = (int *)&unk_180183690;
        if ( !v32 )
        {
          v22 = (int *)&unk_180183668;
        }
      }
    }
    else
    {
      v22 = (int *)&unk_180183670;
    }
    v19 = *v22;
    Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
LABEL_30:
    if ( v18 >= 0 && v19 == 1245185 )
    {
      LdrpPolicyBits |= 0x40u;
    }
    PkgClaim = 0LL;
    AttributesPresent = 0LL;
    v23 = RtlQueryPackageClaims(
            (HANDLE)0xFFFFFFFFFFFFFFFCLL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            &AttributesPresent,
            (PULONG64)&PkgClaim);
    v24 = v23;
    if ( v23 == STATUS_NOT_FOUND )
    {
      v27 = 0;
      v26 = 0;
      v24 = 0;
    }
    else
    {
      v25 = 0;
      if ( v23 < 0 )
      {
        goto LABEL_37;
      }
      v26 = AttributesPresent.Flags;
      v27 = PkgClaim.Flags;
    }
    if ( (v27 & 1) != 0 )
    {
      if ( (v27 & 8) != 0 )
      {
        v28 = (int *)&unk_1801838C4;
      }
      else if ( (v26 & 0x10000) != 0 )
      {
        v28 = (int *)&unk_1801838C0;
      }
      else if ( (v26 & 0x4000) != 0 )
      {
        v28 = (int *)&unk_1801838C8;
      }
      else if ( (v26 & 4) != 0 )
      {
        v28 = (int *)&unk_1801838A8;
      }
      else if ( (v26 & 0x400) != 0 )
      {
        v28 = (int *)&unk_1801838B8;
      }
      else if ( (v26 & 0x800) != 0 )
      {
        v28 = (int *)&unk_1801838BC;
      }
      else if ( (v26 & 0x40) != 0 )
      {
        v28 = (int *)&unk_1801838B4;
      }
      else if ( (v26 & 8) != 0 )
      {
        v28 = (int *)&unk_1801838B0;
      }
      else
      {
        v32 = (v26 & 0x40000) != 0;
        v28 = (int *)&unk_1801838CC;
        if ( !v32 )
        {
          v28 = (int *)&unk_1801838A4;
        }
      }
    }
    else
    {
      v28 = (int *)&unk_1801838AC;
    }
    v25 = *v28;
    Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
LABEL_37:
    if ( v24 >= 0 && v25 == 2097153 )
    {
      LdrpPolicyBits |= 4u;
    }
    AttributesPresent = 0LL;
    PkgClaim = 0LL;
    LODWORD(ProcessParameters) = RtlQueryPackageClaims(
                                   (HANDLE)0xFFFFFFFFFFFFFFFCLL,
                                   0LL,
                                   0LL,
                                   0LL,
                                   0LL,
                                   0LL,
                                   &PkgClaim,
                                   (PULONG64)&AttributesPresent);
    v29 = (int)ProcessParameters;
    if ( (_DWORD)ProcessParameters == -1073741275 )
    {
      v30 = 0;
      v29 = 0;
    }
    else
    {
      if ( (int)ProcessParameters < 0 )
      {
LABEL_46:
        if ( v29 >= 0 && v1 == 3538945 )
        {
          ProcessParameters = v0->ProcessParameters;
          ProcessParameters->Flags |= 0x4000000u;
        }
        return (char)ProcessParameters;
      }
      LOBYTE(v1) = AttributesPresent.Flags;
      v30 = PkgClaim.Flags;
    }
    if ( (v1 & 1) != 0 )
    {
      if ( (v1 & 8) != 0 )
      {
        v31 = (int *)&unk_180183C8C;
      }
      else if ( (v30 & 0x10000) != 0 )
      {
        v31 = (int *)&unk_180183C88;
      }
      else if ( (v30 & 0x4000) != 0 )
      {
        v31 = (int *)&unk_180183C90;
      }
      else if ( (v30 & 4) != 0 )
      {
        v31 = (int *)&unk_180183C70;
      }
      else if ( (v30 & 0x400) != 0 )
      {
        v31 = (int *)&unk_180183C80;
      }
      else if ( (v30 & 0x800) != 0 )
      {
        v31 = (int *)&unk_180183C84;
      }
      else if ( (v30 & 0x40) != 0 )
      {
        v31 = (int *)&unk_180183C7C;
      }
      else if ( (v30 & 8) != 0 )
      {
        v31 = (int *)&unk_180183C78;
      }
      else
      {
        v31 = (int *)&unk_180183C94;
        if ( (v30 & 0x40000) == 0 )
        {
          v31 = (int *)&unk_180183C6C;
        }
      }
    }
    else
    {
      v31 = (int *)&unk_180183C74;
    }
    v1 = *v31;
    LOBYTE(ProcessParameters) = Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline();
    goto LABEL_46;
  }
  if ( ((unsigned __int8)ProcessParameters & 2) != 0 )
  {
    p_DllPath->Length = 0;
  }
  else if ( p_DllPath->Length )
  {
    LOBYTE(ProcessParameters) = LdrSetDllDirectory(p_DllPath);
  }
  return (char)ProcessParameters;
}
