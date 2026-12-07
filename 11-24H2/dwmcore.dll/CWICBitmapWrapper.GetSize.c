/*
 * XREFs of ?GetSize@CWICBitmapWrapper@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetSize@CWICBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 * Callees:
 *     ?GetSize@CCompressedSourceBitmap@@WCA@EAAJPEAI0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CWICBitmapWrapper::GetSize(CWICBitmapWrapper *this, _DWORD *a2)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, LONG *, LONG *); // rax
  LONG v6; // [rsp+30h] [rbp+8h] BYREF
  LONG v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v7 = 0;
  v3 = *((_QWORD *)this + 2);
  v4 = *(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v3 + 24LL);
  if ( v4 == CCompressedSourceBitmap::GetSize )
  {
    CCompressedSourceBitmap::GetSize(v3, &v6, &v7);
  }
  else
  {
    v4(v3, &v6, &v7);
  }
  *a2 = v6;
  a2[1] = v7;
  return (struct D2D_SIZE_U)a2;
}
