/*
 * XREFs of ?cSpSubtract@@YAKPEBU_RECTL@@0PEAU1@@Z
 * Callers:
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall cSpSubtract(const struct _RECTL *a1, const struct _RECTL *a2, struct _RECTL *a3)
{
  LONG top; // eax
  int v7; // eax
  struct _RECTL *v8; // rdi
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  LONG right; // [rsp+20h] [rbp-20h] BYREF
  LONG v17; // [rsp+24h] [rbp-1Ch]
  LONG left; // [rsp+28h] [rbp-18h]
  LONG bottom; // [rsp+2Ch] [rbp-14h]

  top = a2->top;
  right = 0x80000000;
  v17 = 0x80000000;
  left = 0x7FFFFFFF;
  bottom = top;
  v7 = bIntersect((__int64)&right, (__int64)a1, (__int64)a3);
  v8 = a3 + 1;
  v17 = a2->top;
  if ( !v7 )
  {
    v8 = a3;
  }
  left = a2->left;
  bottom = a2->bottom;
  v9 = bIntersect((__int64)&right, (__int64)a1, (__int64)v8);
  v10 = (__int64)&v8[1];
  left = 0x7FFFFFFF;
  if ( !v9 )
  {
    v10 = (__int64)v8;
  }
  right = a2->right;
  v11 = bIntersect((__int64)&right, (__int64)a1, v10);
  v12 = v10 + 16;
  right = 0x80000000;
  bottom = 0x7FFFFFFF;
  if ( !v11 )
  {
    v12 = v10;
  }
  v17 = a2->bottom;
  v13 = bIntersect((__int64)&right, (__int64)a1, v12);
  v14 = v12 + 16;
  if ( !v13 )
  {
    v14 = v12;
  }
  return (unsigned int)((v14 - (__int64)a3) >> 4);
}
