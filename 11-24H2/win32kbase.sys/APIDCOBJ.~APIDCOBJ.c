/*
 * XREFs of ??1APIDCOBJ@@QEAA@XZ
 * Callers:
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     GreGetDeviceCaps
 *     GreSelectPen
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlock@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall APIDCOBJ::~APIDCOBJ(APIDCOBJ *this)
{
  if ( *((_BYTE *)this + 104) )
  {
    XDCOBJ::vUnlock(this);
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((_QWORD *)this + 9);
  DCOBJ::~DCOBJ((struct OBJECT **)this);
}
