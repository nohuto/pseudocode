/*
 * XREFs of ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 * Callers:
 *     ?GetSyncLockCount@CLegacyRenderTarget@@UEBAI_KI@Z
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 */

char __fastcall CLegacyRenderTarget::PresentNeeded(CLegacyRenderTarget *this)
{
  char v1; // bl
  __int64 v3; // rax
  CDirectFlipInfo *v4; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 33520) )
  {
    return 1;
  }
  if ( *((_BYTE *)this + 19304) != *((_BYTE *)this + 19424) )
  {
    return 1;
  }
  if ( *((_BYTE *)this + 19305) != *((_BYTE *)this + 19425) )
  {
    return 1;
  }
  v3 = *((_QWORD *)this + 1612);
  if ( 0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 1613) - v3) >> 3) != *((_DWORD *)this + 4858) )
  {
    return 1;
  }
  while ( v3 != *((_QWORD *)this + 1613) )
  {
    if ( *(_BYTE *)(v3 + 370) )
    {
      return 1;
    }
    v3 += 392LL;
  }
  v4 = (CDirectFlipInfo *)*((_QWORD *)this + 2464);
  if ( v4 )
  {
    if ( CDirectFlipInfo::PresentNeeded(v4) )
    {
      return 1;
    }
  }
  return v1;
}
