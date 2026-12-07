/*
 * XREFs of NtGdiDdNotifyFullscreenSpriteUpdate
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 */

__int64 __fastcall NtGdiDdNotifyFullscreenSpriteUpdate(__int64 a1, __int64 a2)
{
  struct XDCOBJ *v3; // rcx
  unsigned int v4; // ebx
  _QWORD v6[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  if ( v6[0] )
  {
    v4 = SpDdNotifyFullscreenSpriteUpdate(v3, a2);
  }
  else
  {
    v4 = -1073741811;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return v4;
}
