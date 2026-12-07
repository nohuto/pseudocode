/*
 * XREFs of ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     DrvGetCurrentDpiInfoFromHDev
 */

__int64 __fastcall DrvGetCurrentDpiInfoFromHDC(HDC a1, struct _DPI_INFORMATION *const a2, __int64 a3, __int64 a4)
{
  unsigned int CurrentDpiInfoFromHDev; // ebx
  struct OBJECT *v7[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1, a3, a4);
  if ( v7[0] )
  {
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(*((_QWORD *)v7[0] + 6), (__int64)a2);
  }
  else
  {
    CurrentDpiInfoFromHDev = -1073741811;
  }
  APIDCOBJ::~APIDCOBJ(v7);
  return CurrentDpiInfoFromHDev;
}
