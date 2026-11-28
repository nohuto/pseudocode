/*
 * XREFs of CreateWellKnownSid @ 0x1800BAE20
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800BA2C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     EqualDomainSid @ 0x1800BAAC0 (EqualDomainSid.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  ULONG v8; // r15d
  UCHAR v9; // di
  unsigned int v10; // ebp
  ULONG v11; // eax
  DWORD v12; // ecx
  int v13; // eax
  PUCHAR v15; // rax
  PULONG v16; // rax
  unsigned int i; // eax
  UCHAR v18; // di

  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_21;
  v8 = 0;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
    v9 = 6;
    v10 = 4;
    goto LABEL_6;
  }
  v10 = 0;
LABEL_50:
  for ( i = 0; ; ++i )
  {
    if ( i >= dword_1801A9010[6 * v10] )
    {
      if ( ++v10 < 0xD )
        goto LABEL_50;
      if ( WellKnownSidType != WinNtAuthoritySid )
        goto LABEL_21;
      v10 = 4;
LABEL_38:
      v9 = 0;
      goto LABEL_6;
    }
    if ( WellKnownSidType == *((_DWORD *)*(&off_1801A9008 + 3 * v10) + 2 * i + 1) )
      break;
  }
  v8 = *((_DWORD *)*(&off_1801A9008 + 3 * v10) + 2 * i);
  if ( v10 != 8 )
  {
    if ( v10 == 7 )
    {
LABEL_42:
      v9 = 2;
      goto LABEL_6;
    }
    if ( v10 != 6 )
    {
      switch ( v10 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
          goto LABEL_40;
        case 5u:
        case 0xAu:
        case 0xBu:
          goto LABEL_42;
        case 9u:
          goto LABEL_41;
        case 0xCu:
          goto LABEL_48;
        default:
          goto LABEL_38;
      }
    }
    if ( DomainSid )
    {
      v18 = *RtlSubAuthorityCountSid(DomainSid);
      if ( v18 != 15 )
      {
        v9 = v18 + 1;
        goto LABEL_6;
      }
    }
    goto LABEL_21;
  }
LABEL_40:
  if ( WellKnownSidType == WinNtAuthoritySid )
    goto LABEL_38;
LABEL_41:
  if ( WellKnownSidType == WinThisOrganizationCertificateSid )
    goto LABEL_42;
LABEL_48:
  v9 = 1;
LABEL_6:
  v11 = RtlLengthRequiredSid(v9);
  v12 = *cbSid;
  *cbSid = v11;
  if ( v12 < v11 )
  {
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
  if ( !pSid )
  {
LABEL_21:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( v10 != 12 )
  {
    if ( v10 != 6 )
    {
      switch ( v10 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
          goto LABEL_9;
        default:
          goto LABEL_16;
      }
    }
    v13 = RtlCopySid(v11, pSid, DomainSid);
    if ( v13 >= 0 )
    {
      v15 = RtlSubAuthorityCountSid(pSid);
      ++*v15;
      goto LABEL_16;
    }
    goto LABEL_19;
  }
LABEL_9:
  v13 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v10, v9);
  if ( v13 < 0 )
  {
LABEL_19:
    BaseSetLastNTError(v13);
    return 0;
  }
  switch ( v10 )
  {
    case 5u:
      *RtlSubAuthoritySid(pSid, 0) = 32;
      break;
    case 7u:
      *RtlSubAuthoritySid(pSid, 0) = 64;
      break;
    case 9u:
      *RtlSubAuthoritySid(pSid, 0) = 65;
      break;
    case 0xAu:
      *RtlSubAuthoritySid(pSid, 0) = 2;
      break;
    case 0xBu:
      *RtlSubAuthoritySid(pSid, 0) = 3;
      break;
    default:
      if ( WellKnownSidType == WinUserModeDriversSid && v10 == 4 )
      {
        *RtlSubAuthoritySid(pSid, 0) = 84;
        v16 = RtlSubAuthoritySid(pSid, 1u);
        memset_0(v16, 0, 4LL * v9 - 4);
      }
      break;
  }
LABEL_16:
  if ( v9 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v9 - 1) = v8;
  return 1;
}
