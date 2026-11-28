/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F6150
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1801480D4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180501E60 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180025E30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(HDPA *this)
{
  char v1; // bl
  int v3; // edi
  _WORD *Ptr; // rax

  v1 = 0;
  v3 = 0;
  while ( v3 < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this) )
  {
    Ptr = DPA_GetPtr(*this, v3);
    if ( *((_QWORD *)Ptr + 359) )
    {
      if ( Ptr[20] && !*((_BYTE *)Ptr + 572) )
        return 1;
      ++v3;
    }
    else
    {
      ++v3;
    }
  }
  return v1;
}
