/*
 * XREFs of NtDCompositionSetBlurredWallpaperSurface
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionSetBlurredWallpaperSurface(void *a1, volatile void *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v6; // rdi
  struct tagRECT Destination; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v9; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  v9 = 0LL;
  if ( a2 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a2, 0x10uLL);
    v9 = Destination;
  }
  else if ( a1 )
  {
    v3 = -1073741811;
  }
  if ( v3 >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v4);
    v6 = DefaultConnection;
    if ( DefaultConnection )
    {
      v3 = DirectComposition::CConnection::SetBlurredWallpaperSurface(DefaultConnection, a1, &v9);
      DirectComposition::CConnection::Release(v6);
    }
    else
    {
      v3 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v3;
}
