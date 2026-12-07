/*
 * XREFs of ?GetBits@COffScreenRenderTarget@@UEAAJPEBUtagRECT@@PEAVIBitmapDest@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COffScreenRenderTarget::GetBits(
        COffScreenRenderTarget *this,
        const struct tagRECT *a2,
        struct IBitmapDest *a3)
{
  int v3; // eax
  unsigned int v6; // ebx
  signed __int32 v7; // eax
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10[4]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 30);
  v10[0] = 0;
  v10[1] = 0;
  v10[2] = v3;
  v10[3] = *((_DWORD *)this + 31);
  if ( **((_QWORD **)this + 325) )
  {
    v6 = 0;
    v9 = (__int128)*a2;
    if ( TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IntersectUnsafe(v10, (int *)&v9) )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *, struct IBitmapDest *, _QWORD, _DWORD))(***((_QWORD ***)this + 325)
                                                                                          + 128LL))(
             **((_QWORD **)this + 325),
             v10,
             a3,
             0LL,
             0);
      v6 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x25Bu, 0LL);
      }
    }
  }
  else
  {
    v6 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980006, 0x253u, 0LL);
  }
  return v6;
}
