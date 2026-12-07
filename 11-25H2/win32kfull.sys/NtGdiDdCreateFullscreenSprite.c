/*
 * XREFs of NtGdiDdCreateFullscreenSprite
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 */

__int64 __fastcall NtGdiDdCreateFullscreenSprite(__int64 a1, unsigned int a2, void **a3, HDC *a4)
{
  unsigned int FullscreenSprite; // ebx
  _QWORD v9[14]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1);
  if ( v9[0] )
  {
    FullscreenSprite = SpDdCreateFullscreenSprite((struct XDCOBJ *)v9, a2, a3, a4);
  }
  else
  {
    FullscreenSprite = -1073741811;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v9);
  return FullscreenSprite;
}
