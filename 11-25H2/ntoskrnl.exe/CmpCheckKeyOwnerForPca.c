/*
 * XREFs of CmpCheckKeyOwnerForPca
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoParseKey
 * Callees:
 *     CmpGetSecurityCacheEntryForKcbStack
 *     RtlEqualSid
 */

BOOLEAN __fastcall CmpCheckKeyOwnerForPca(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  void *v4; // rdx

  if ( !CmpTrustedInstallerSid )
  {
    return 0;
  }
  v2 = CmpGetSecurityCacheEntryForKcbStack(a1, a2, 0LL) + 32;
  if ( *(_BYTE *)v2 != 1 )
  {
    return 0;
  }
  if ( *(__int16 *)(v2 + 2) >= 0 )
  {
    v4 = *(void **)(v2 + 8);
  }
  else
  {
    v3 = *(unsigned int *)(v2 + 4);
    if ( !(_DWORD)v3 )
    {
      return 0;
    }
    v4 = (void *)(v2 + v3);
  }
  if ( v4 )
  {
    return RtlEqualSid(CmpTrustedInstallerSid, v4);
  }
  return 0;
}
