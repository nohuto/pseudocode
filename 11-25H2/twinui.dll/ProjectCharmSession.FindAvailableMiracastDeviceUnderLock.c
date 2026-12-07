/*
 * XREFs of ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  unsigned __int64 i; // rbx

  v2 = -1;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i) + 16LL), -1, a2, -1, 1) == 2 )
    {
      return (unsigned int)i;
    }
  }
  return v2;
}
