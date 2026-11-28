/*
 * XREFs of WfpHashFilePath @ 0x14013E6DC
 * Callers:
 *     WfpLookupFilePathEntry @ 0x140133FCC (WfpLookupFilePathEntry.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpHashFilePath(unsigned int *a1)
{
  unsigned __int8 *v1; // rdx
  __int64 result; // rax
  __int64 v3; // r9
  __int64 v4; // rcx

  v1 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
  result = 0LL;
  if ( v1 && *a1 )
  {
    v3 = *a1;
    do
    {
      v4 = *v1++;
      result = v4 + 37 * result;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
