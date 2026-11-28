/*
 * XREFs of ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x1802FD9CC
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1802FD40C (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x1802FE324 (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        const WCHAR *a2)
{
  unsigned int v2; // edi
  unsigned __int64 i; // rbx

  v2 = -1;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i) + 16LL), -1, a2, -1, 1) == 2 )
      return (unsigned int)i;
  }
  return v2;
}
