/*
 * XREFs of BgGetIsColorOverridden
 * Callers:
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     <none>
 */

char __fastcall BgGetIsColorOverridden(_DWORD *a1)
{
  if ( !(_BYTE)qword_140EF0770 )
  {
    return 0;
  }
  *a1 = HIDWORD(qword_140EF0770);
  return 1;
}
