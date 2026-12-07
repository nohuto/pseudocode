/*
 * XREFs of ?vSpAdjustSpriteDirtyAccum@@YAXPEAVSPRITE@@PEAU_RECTL@@1PEAU_POINTL@@2@Z
 * Callers:
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 * Callees:
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     __security_check_cookie
 */

void __fastcall vSpAdjustSpriteDirtyAccum(
        struct SPRITE *a1,
        struct _RECTL *a2,
        struct _RECTL *a3,
        struct _POINTL *a4,
        struct _POINTL *a5)
{
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+30h] [rbp-20h] BYREF

  Gre::Base::Globals(a1);
  v9 = *((_QWORD *)a1 + 24);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
  *((_QWORD *)a1 + 24) = 0LL;
  v10[0] = -a4->x;
  v10[1] = -a4->y;
  v10[2] = a3->right;
  v10[3] = a3->bottom;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v8);
  if ( v8 )
  {
    ERECTL::bOffsetAdd((ERECTL *)v10, a5, 0);
    RGNOBJ::vSet((__int64)&v8, (__int64)v10);
    *((_QWORD *)a1 + 24) = v8;
  }
}
