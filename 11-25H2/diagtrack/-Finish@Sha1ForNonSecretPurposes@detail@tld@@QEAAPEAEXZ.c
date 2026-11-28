/*
 * XREFs of ?Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ @ 0x1800AF2EC
 * Callers:
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x1800AF0CC (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 * Callees:
 *     ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x1800AF374 (-Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ.c)
 */

unsigned __int8 *__fastcall tld::detail::Sha1ForNonSecretPurposes::Finish(tld::detail::Sha1ForNonSecretPurposes *this)
{
  __int64 v1; // rdx
  tld::detail::Sha1ForNonSecretPurposes *v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int8 *result; // rax
  __int64 v6; // r8
  unsigned int *v7; // rdx

  v1 = *((unsigned int *)this + 2);
  v2 = this;
  v3 = *(_QWORD *)this + (unsigned int)(8 * v1);
  *((_BYTE *)this + v1 + 32) = 0x80;
  if ( ++*((_DWORD *)this + 2) == 64 )
    goto LABEL_2;
  while ( 1 )
  {
    v4 = *((unsigned int *)v2 + 2);
    if ( (_DWORD)v4 == 56 )
      break;
    *((_BYTE *)v2 + v4 + 32) = 0;
    if ( ++*((_DWORD *)v2 + 2) == 64 )
    {
      this = v2;
LABEL_2:
      tld::detail::Sha1ForNonSecretPurposes::Drain(this);
      continue;
    }
  }
  *((_QWORD *)v2 + 11) = _byteswap_uint64(v3);
  tld::detail::Sha1ForNonSecretPurposes::Drain(v2);
  result = (unsigned __int8 *)v2 + 12;
  v6 = 5LL;
  v7 = (unsigned int *)((char *)v2 + 12);
  do
  {
    *v7 = _byteswap_ulong(*v7);
    ++v7;
    --v6;
  }
  while ( v6 );
  return result;
}
