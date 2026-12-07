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
  qword_140EF0750 = a1;
  *(_QWORD *)&xmmword_140EF0760 = a2;
  *((_QWORD *)&xmmword_140EF0760 + 1) = a3;
}
