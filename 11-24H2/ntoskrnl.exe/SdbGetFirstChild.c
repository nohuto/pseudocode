/*
 * XREFs of SdbGetFirstChild
 * Callers:
 *     SdbFindFirstTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpMatchList
 * Callees:
 *     AslLogCallPrintf
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbGetTagFromTagID
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbGetFirstChild(__int64 a1, unsigned int a2)
{
  unsigned int NextTagId; // esi
  unsigned int v5; // ebx

  if ( !a2 )
  {
    NextTagId = *(_DWORD *)(a1 + 20);
    v5 = 12;
    return v5 < NextTagId ? v5 : 0;
  }
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x7000 )
  {
    NextTagId = SdbpGetNextTagId(a1, a2);
    if ( !(unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline()
      || NextTagId <= *(_DWORD *)(a1 + 20) )
    {
      v5 = a2 + 6;
      return v5 < NextTagId ? v5 : 0;
    }
    AslLogCallPrintf(
      2LL,
      (__int64)"SdbGetFirstChild",
      3140LL,
      (__int64)"SdbpGetNextTagId returned value larger than the SDB (for tiParent=0x%X; pdb->dwSize=0x%X)",
      a2,
      *(_DWORD *)(a1 + 20));
  }
  return 0LL;
}
