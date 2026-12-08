/*
 * XREFs of ?ApplyColorKeyToBuffer@CColorKeyBitmap@@IEBAJAEBUWICRect@@IIPEAE@Z
 * Callers:
 *     ?LockForRead@CColorKeyBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAPEAVIBitmapLock@@@Z
 * Callees:
 *     ??$ApplyRangeColorKey@TGpCC@@@@YAXAEBUWICRect@@IIPEAEAEATGpCC@@2PEBT1@@Z
 *     ??$ApplyRangeColorKey@TGpCCR@@@@YAXAEBUWICRect@@IIPEAEAEATGpCCR@@2PEBT1@@Z
 *     ??$ApplyRangeColorKey@U_D3DCOLORVALUE@@@@YAXAEBUWICRect@@IIPEAEAEAU_D3DCOLORVALUE@@2PEBU1@@Z
 *     ??$ApplyRangeColorKey@UGpCCRf16@@@@YAXAEBUWICRect@@IIPEAEAEAUGpCCRf16@@2PEBU1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CColorKeyBitmap::ApplyColorKeyToBuffer(
        CColorKeyBitmap *this,
        const struct WICRect *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  unsigned int v8; // r14d
  _DWORD *v9; // rax
  __int64 v10; // r8
  bool v11; // zf
  int *v12; // r10
  int *v14; // rdx
  int v15; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 0;
  v9 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, unsigned int, __int64))(**((_QWORD **)this + 3) + 24LL))(
                   *((_QWORD *)this + 3),
                   v16,
                   a3,
                   a4);
  switch ( *v9 )
  {
    case 2:
      ApplyRangeColorKey<_D3DCOLORVALUE>(a2, a3, v10, (__int64)a5, (float *)this + 23, (float *)this + 31);
      break;
    case 0xA:
      ApplyRangeColorKey<GpCCRf16>(
        a2,
        a3,
        v10,
        (__int64)a5,
        (unsigned __int16 *)this + 42,
        (unsigned __int16 *)this + 58);
      break;
    case 0x1C:
      v11 = *((_BYTE *)this + 72) == 0;
      v15 = -16777216;
      v14 = &v15;
      if ( !v11 )
      {
        v14 = 0LL;
      }
      ApplyRangeColorKey<GpCCR>(
        a2,
        a3,
        v10,
        (__int64)a5,
        (unsigned __int8 *)this + 80,
        (unsigned __int8 *)this + 112,
        (__int64)v14);
      break;
    default:
      if ( (unsigned int)(*v9 - 87) > 1 )
      {
        v8 = -2003292288;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F80, 0x19Bu, 0LL);
      }
      else
      {
        v11 = *((_BYTE *)this + 72) == 0;
        v15 = -16777216;
        v12 = &v15;
        if ( !v11 )
        {
          v12 = 0LL;
        }
        ApplyRangeColorKey<GpCC>(
          a2,
          a3,
          (__int64)this + 76,
          (__int64)a5,
          (unsigned __int8 *)this + 76,
          (unsigned __int8 *)this + 108,
          (__int64)v12);
      }
      break;
  }
  return v8;
}
