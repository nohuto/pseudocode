/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x18039EACC
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039F21C (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18039F388 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( aVoiceaccess[v2] );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a2, L"voiceaccess", v2);
  return 0LL;
}
