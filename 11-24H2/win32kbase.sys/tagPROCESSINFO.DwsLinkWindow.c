/*
 * XREFs of ?DwsLinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 * Callers:
 *     ?DwsLinkProcess@tagWND@@QEAAXPEAUtagPROCESSINFO@@W4DwsLinkSource@@@Z
 * Callees:
 *     ?OnDwsChanged@tagPROCESSINFO@@QEAAXW4_DOMINANT_WINDOW_STATE@@0@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall tagPROCESSINFO::DwsLinkWindow(tagPROCESSINFO *this, tagPROCESSINFO **a2)
{
  tagPROCESSINFO *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  int v7; // r8d

  if ( a2[1] != this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 307);
  }
  v4 = (tagPROCESSINFO *)((char *)this + 1184);
  v5 = *((_QWORD *)this + 148);
  v6 = a2 + 5;
  if ( *(tagPROCESSINFO **)(v5 + 8) != (tagPROCESSINFO *)((char *)this + 1184) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  a2[6] = v4;
  *(_QWORD *)(v5 + 8) = v6;
  *(_QWORD *)v4 = v6;
  v7 = *((_DWORD *)*a2 + 99);
  if ( v7 != 5 )
  {
    tagPROCESSINFO::OnDwsChanged((__int64)this, 5, v7);
  }
}
