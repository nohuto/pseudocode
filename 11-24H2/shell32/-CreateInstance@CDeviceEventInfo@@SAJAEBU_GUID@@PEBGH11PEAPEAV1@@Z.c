/*
 * XREFs of ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x1802F8034
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802F9950 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802F7830 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDeviceEventInfo::CreateInstance(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        struct CDeviceEventInfo **a6)
{
  HRESULT v10; // edi
  char *v11; // rbx
  __int128 v12; // xmm0

  v10 = -2147024882;
  v11 = (char *)operator new(0x38uLL);
  if ( v11 )
  {
    *(_QWORD *)v11 = &CDeviceEventInfo::`vftable';
    v10 = SHStrDupW(a2, (LPWSTR *)v11 + 3);
    if ( v10 >= 0 )
    {
      v10 = SHStrDupW(a4, (LPWSTR *)v11 + 6);
      if ( v10 >= 0 )
      {
        v12 = (__int128)*a1;
        *((_DWORD *)v11 + 10) = a3;
        *(_OWORD *)(v11 + 8) = v12;
        if ( psz )
          v10 = SHStrDupW(psz, (LPWSTR *)v11 + 4);
      }
    }
    if ( v10 < 0 )
      CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v11, 1);
    else
      *a6 = (struct CDeviceEventInfo *)v11;
  }
  return (unsigned int)v10;
}
