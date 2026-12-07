/*
 * XREFs of ulCharsetToCodePage
 * Callers:
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     ?vEmergency@MAPPER@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ulCharsetToCodePage(int a1, int a2)
{
  __int64 i; // rax

  if ( a1 == 255 )
  {
    return 1LL;
  }
  for ( i = 0LL; (unsigned int)i < 0x11; i = (unsigned int)(i + 1) )
  {
    if ( charsets[i] == a1 )
    {
      return (unsigned int)codepages[i];
    }
  }
  return *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 20364LL) != 0 ? 0x4E4 : 0;
}
