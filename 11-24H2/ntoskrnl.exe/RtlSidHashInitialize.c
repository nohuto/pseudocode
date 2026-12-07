/*
 * XREFs of RtlSidHashInitialize
 * Callers:
 *     CmpBuildAdminInformation
 *     SepCopyTokenAccessInformation
 *     SepCreateClaimAttributes
 *     SepCreateTokenEx
 *     SepDuplicateClaimAttributes
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepSetTokenCapabilities
 *     SeSetTokenTamperProtection
 * Callees:
 *     memset_0
 */

NTSTATUS RtlSidHashInitialize(PSID_AND_ATTRIBUTES SidAttr, ULONG SidCount, PSID_AND_ATTRIBUTES_HASH SidAttrHash)
{
  ULONG v7; // ecx
  __int64 v8; // rax
  __int64 v9; // r9
  _BYTE *Sid; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rcx

  if ( !SidAttrHash )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_0(SidAttrHash, 0, sizeof(_SID_AND_ATTRIBUTES_HASH));
  if ( SidAttr && SidCount )
  {
    v7 = 64;
    SidAttrHash->SidAttr = SidAttr;
    SidAttrHash->SidCount = SidCount;
    if ( SidCount <= 0x40 )
    {
      v7 = SidCount;
    }
    v8 = 1LL;
    v9 = v7;
    do
    {
      Sid = SidAttr->Sid;
      ++SidAttr;
      v11 = (unsigned __int8)Sid[4 * (unsigned __int8)Sid[1] + 4];
      v12 = Sid[4 * (unsigned __int8)Sid[1] + 4] & 0xF;
      SidAttrHash->Hash[v12] |= v8;
      SidAttrHash->Hash[((unsigned __int64)v11 >> 4) + 16] |= v8;
      v8 = __ROL8__(v8, 1);
      --v9;
    }
    while ( v9 );
  }
  return 0;
}
