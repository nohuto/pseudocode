/*
 * XREFs of ?GrepScaleRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 * Callers:
 *     NtGdiScaleRgn
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

__int64 __fastcall GrepScaleRgn(DC **a1, __int64 a2)
{
  __int64 v3; // rcx
  OBJECT *v4; // r8
  OBJECT *v6; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  RGNOBJAPI::RGNOBJAPI((__int64)&v6, a2, 0LL, 0LL);
  if ( v6 )
  {
    if ( (unsigned int)DC::bDpiScaleTransform(*a1) )
    {
      RGNOBJ::vScale(
        (__int64)&v6,
        _mm_unpacklo_ps((__m128)*(unsigned int *)(v3 + 524), (__m128)*(unsigned int *)(v3 + 528)).m128_i64[0]);
      v4 = v6;
    }
    if ( !v8 )
    {
      RGNOBJ::UpdateUserRgn((__int64)&v6);
      v4 = v6;
    }
    if ( v4 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v4);
    }
    PopThreadGuardedObject((__int64)v7);
    return 1LL;
  }
  else
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v6);
    return 0LL;
  }
}
