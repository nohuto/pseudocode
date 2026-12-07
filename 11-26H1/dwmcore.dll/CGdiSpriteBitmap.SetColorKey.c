/*
 * XREFs of ?SetColorKey@CGdiSpriteBitmap@@QEAAX_NAEBVCColorKey@@@Z
 * Callers:
 *     ?OnSourceModificationsChanged@CWindowNode@@AEAAXXZ
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ??8CColorKey@@QEBA_NAEBV0@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ReleaseBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 */

void __fastcall CGdiSpriteBitmap::SetColorKey(CGdiSpriteBitmap *this, char a2, const struct CColorKey *a3)
{
  char *v3; // r10
  const struct CColorKey *v4; // r11

  v3 = (char *)this + 376;
  v4 = a3;
  if ( a2 != *((_BYTE *)this + 155) || !CColorKey::operator==((CGdiSpriteBitmap *)((char *)this + 376), (__int64)a3) )
  {
    *((_BYTE *)this + 155) = a2;
    *(_OWORD *)v3 = *(_OWORD *)v4;
    *((_OWORD *)v3 + 1) = *((_OWORD *)v4 + 1);
    *((_DWORD *)v3 + 8) = *((_DWORD *)v4 + 8);
    if ( CGdiSpriteBitmap::ReleaseBitmapRealization(this) )
    {
      CResource::NotifyOnChanged((__int64)this, 0, 0LL);
    }
  }
}
