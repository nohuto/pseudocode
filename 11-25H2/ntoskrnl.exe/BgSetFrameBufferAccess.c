/*
 * XREFs of BgSetFrameBufferAccess
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     <none>
 */

void __fastcall BgSetFrameBufferAccess(__int64 a1, __int64 a2, __int64 a3)
{
  qword_140EF0790 = a1;
  *(_QWORD *)&xmmword_140EF07A0 = a2;
  *((_QWORD *)&xmmword_140EF07A0 + 1) = a3;
}
