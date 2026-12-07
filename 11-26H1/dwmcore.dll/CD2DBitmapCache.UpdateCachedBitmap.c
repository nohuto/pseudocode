/*
 * XREFs of ?UpdateCachedBitmap@CD2DBitmapCache@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 * Callees:
 *     ?EnsureSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsRegionValid@CSecondaryBitmap@@QEAA_NPEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDecoderCopyBuffers@@YA_NPEAUIUnknown@@@Z
 *     ?UpdateSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmapCache::UpdateCachedBitmap(CD2DBitmapCache *this, int *a2, int *a3)
{
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 updated; // eax
  signed __int32 v11; // eax
  volatile signed __int32 *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  v14 = 0LL;
  if ( !(unsigned __int8)CSecondaryBitmap::IsRegionValid(a3 + 60, a2, (__int64)&v14) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3)) )
    {
      v7 = (*(__int64 (__fastcall **)(int *, __int128 *, _QWORD))(*(_QWORD *)a3 + 128LL))(
             a3,
             &v14,
             *((_QWORD *)this + 3));
      v6 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x139u, 0LL);
      }
    }
    else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 88LL))(
                *((_QWORD *)this + 3),
                0LL) )
    {
      v8 = (*(__int64 (__fastcall **)(int *, __int128 *, _QWORD))(*(_QWORD *)a3 + 128LL))(
             a3,
             &v14,
             *((_QWORD *)this + 3));
      v6 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x13Du, 0LL);
      }
    }
    else
    {
      v9 = CD2DBitmapCache::EnsureSysmemBitmap(this);
      v6 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x141u, 0LL);
      }
      else if ( (unsigned __int8)CSecondaryBitmap::IsRegionValid((int *)(*((_QWORD *)this + 5) + 24LL), a2, 0LL)
             || (updated = CD2DBitmapCache::UpdateSysmemBitmap(this), v6 = updated, updated >= 0) )
      {
        v11 = (*(__int64 (__fastcall **)(int *, __int128 *, _QWORD))(*(_QWORD *)a3 + 128LL))(
                a3,
                &v14,
                *((_QWORD *)this + 5));
        v6 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x149u, 0LL);
        }
        else if ( *((_BYTE *)this + 72) )
        {
          ReleaseDecoderCopyBuffers(*((struct IUnknown **)this + 3));
          v12 = (volatile signed __int32 *)*((_QWORD *)this + 5);
          *((_QWORD *)this + 5) = 0LL;
          if ( v12 )
          {
            CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease(v12);
          }
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x145u, 0LL);
      }
    }
  }
  return v6;
}
