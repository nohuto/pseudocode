/*
 * XREFs of NtGdiDdDestroyFullscreenSprite
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 */

__int64 __fastcall NtGdiDdDestroyFullscreenSprite(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v3 = SpDdDestroyFullscreenSprite((struct XDCOBJ *)v5, a2);
  }
  else
  {
    v3 = -1073741811;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
