/*
 * XREFs of SdbpCheckRuntimePlatform
 * Callers:
 *     <none>
 * Callees:
 *     SdbpCheckRuntimePlatformImpl
 *     SdbpGetDatabaseRuntimePlatform
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpCheckRuntimePlatform(int *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int DatabaseRuntimePlatform; // ebx
  __int64 v8; // rcx
  unsigned int DWORDTag; // eax

  DatabaseRuntimePlatform = *(_DWORD *)(a2 + 552);
  if ( !DatabaseRuntimePlatform )
  {
    v8 = *(_QWORD *)(a2 + 8);
    if ( v8 )
    {
      DatabaseRuntimePlatform = SdbpGetDatabaseRuntimePlatform(v8);
    }
  }
  DWORDTag = SdbReadDWORDTag(a3, a5, 0xFFu);
  return SdbpCheckRuntimePlatformImpl(a1, *(_DWORD *)(a3 + 2608), DatabaseRuntimePlatform, DWORDTag);
}
