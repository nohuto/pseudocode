/*
 * XREFs of IsWellKnownSid @ 0x180007670
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsWellKnownSid(PSID pSid, WELL_KNOWN_SID_TYPE WellKnownSidType)
{
  PSID_IDENTIFIER_AUTHORITY v4; // rbx
  int v5; // ebp
  int v6; // ecx
  ULONG v7; // ecx
  BOOL v8; // r14d
  _DWORD *v10; // rdi
  unsigned int v11; // ebx
  ULONG v12; // edx
  __int64 j; // rax
  int v14; // eax
  __int64 i; // rdx
  int v16; // ecx
  int v17; // ecx
  ULONG v18; // ecx
  int v19; // ecx
  int v20; // ecx

  if ( RtlValidSid(pSid) )
  {
    RtlSetLastWin32Error(0);
    v4 = RtlIdentifierAuthoritySid(pSid);
    if ( v4 )
    {
      v5 = *RtlSubAuthorityCountSid(pSid);
      if ( !(_BYTE)v5 )
      {
        v20 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v20 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( !v20 )
        {
          v14 = 7;
          v8 = 1;
          goto LABEL_24;
        }
        return 0;
      }
      if ( (_BYTE)v5 == 1 )
      {
        for ( i = 0LL; (unsigned int)i < 0xD; i = (unsigned int)(i + 1) )
        {
          v16 = *(_DWORD *)v4->Value - *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * i);
          if ( *(_DWORD *)v4->Value == *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * i) )
            v16 = *(unsigned __int16 *)&v4->Value[4] - *((unsigned __int16 *)&KnownAuthoritiesAndDomains + 12 * i + 2);
          if ( !v16 )
          {
            _mm_lfence();
            v10 = (_DWORD *)*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * i + 1);
            if ( v10 )
            {
              v11 = *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * i + 4);
              goto LABEL_18;
            }
            break;
          }
        }
        v19 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v19 = *(unsigned __int16 *)&v4->Value[4] - 4096;
        if ( v19 )
          return 0;
        v10 = &SecurityMandatorySids;
        v11 = 6;
        if ( !&SecurityMandatorySids )
          return 0;
      }
      else
      {
        v6 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v6 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( v6 )
        {
          v17 = *(_DWORD *)v4->Value;
          if ( !*(_DWORD *)v4->Value )
            v17 = *(unsigned __int16 *)&v4->Value[4] - 3840;
          if ( v17 )
            return 0;
          v18 = *RtlSubAuthoritySid(pSid, 0);
          if ( v18 == 2 )
          {
            if ( (_BYTE)v5 != 2 )
              return 0;
            v8 = 1;
            v10 = &ApplicationPackageTypeSids;
            v11 = 1;
            goto LABEL_19;
          }
          if ( (_BYTE)v5 != 2 || v18 != 3 )
            return 0;
          v10 = &ApplicationCapabilityTypeSids;
          v11 = 12;
        }
        else
        {
          v7 = *RtlSubAuthoritySid(pSid, 0);
          switch ( v7 )
          {
            case 0x20u:
              if ( (_BYTE)v5 != 2 )
                return 0;
              v10 = &BuiltinDomainSids;
              v11 = 35;
              break;
            case 0x15u:
              if ( (_BYTE)v5 != 5 )
                return 0;
              v10 = &AccountDomainSids;
              v11 = 22;
              break;
            case 5u:
              if ( (_BYTE)v5 == 3 )
              {
                v14 = 21;
                v8 = 1;
                goto LABEL_24;
              }
              return 0;
            case 0x40u:
              if ( (_BYTE)v5 != 2 )
                return 0;
              v10 = &SecurityPackageSids;
              v11 = 3;
              break;
            case 0x41u:
              if ( (_BYTE)v5 != 2 )
                return 0;
              v8 = 1;
              v10 = &CredTypeSids;
              v11 = 1;
LABEL_19:
              v12 = *RtlSubAuthoritySid(pSid, v5 - 1);
              for ( j = 0LL; (unsigned int)j < v11; j = (unsigned int)(j + 1) )
              {
                if ( v12 == v10[2 * j] )
                {
                  v14 = v10[2 * j + 1];
                  goto LABEL_24;
                }
              }
              return 0;
            default:
              if ( v7 == 84 && (_BYTE)v5 == 6 )
              {
                v8 = 1;
                if ( !*RtlSubAuthoritySid(pSid, 1u)
                  && !*RtlSubAuthoritySid(pSid, 2u)
                  && !*RtlSubAuthoritySid(pSid, 3u)
                  && !*RtlSubAuthoritySid(pSid, 4u)
                  && !*RtlSubAuthoritySid(pSid, 5u) )
                {
                  v14 = 98;
LABEL_24:
                  if ( v14 == WellKnownSidType )
                    return v8;
                  return 0;
                }
              }
              return 0;
          }
        }
      }
LABEL_18:
      v8 = 1;
      goto LABEL_19;
    }
  }
  return 0;
}
