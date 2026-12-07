/*
 * XREFs of ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CConnection::OnProcessDestruction(struct DirectComposition::CProcessData *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  struct HDCOMPOSITIONCONNECTION__ *v7; // rcx
  _ERESOURCE *v8; // rcx
  struct tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1);
  if ( DefaultConnection )
  {
    if ( *((_QWORD *)DefaultConnection + 38) == PsGetCurrentProcess(v3, v2, v5, v6) )
    {
      v9 = 0LL;
      DirectComposition::CConnection::SetBlurredWallpaperSurface(DefaultConnection, 0LL, &v9);
    }
    DirectComposition::CConnection::Release(DefaultConnection);
  }
  v7 = (struct HDCOMPOSITIONCONNECTION__ *)*((_QWORD *)a1 + 2);
  if ( v7 )
  {
    DirectComposition::CConnection::DestroyHandle(v7);
  }
  v8 = (_ERESOURCE *)*((_QWORD *)a1 + 4);
  if ( v8 )
  {
    ExDeleteResourceLite(v8);
    GreDeleteFastMutex(*((char **)a1 + 4));
  }
}
