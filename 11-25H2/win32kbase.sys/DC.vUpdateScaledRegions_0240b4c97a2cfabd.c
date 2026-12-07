/*
 * XREFs of ?vUpdateScaledRegions@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 * Callees:
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 */

void __fastcall DC::vUpdateScaledRegions(DC *this, const struct RustAutoHotpatchLockSH *a2)
{
  const struct RustAutoHotpatchLockSH *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int *v7; // rdi
  REGION *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)DC::bDpiScaledSurface(this) )
  {
    v7 = (unsigned int *)((char *)this + 524);
    if ( (*((_DWORD *)this + 130) & 0x10) != 0 )
    {
      vDuplicateAndScaleRegion(
        *((_QWORD *)this + 143),
        (__int64 *)this + 145,
        (struct REGION_CORE *)_mm_unpacklo_ps((__m128)*v7, (__m128)*((unsigned int *)this + 132)).m128_u64[0],
        v6);
    }
    if ( (*((_DWORD *)this + 130) & 8) != 0 )
    {
      vDuplicateAndScaleRegion(
        *((_QWORD *)this + 144),
        (__int64 *)this + 146,
        (struct REGION_CORE *)_mm_unpacklo_ps((__m128)*v7, (__m128)*((unsigned int *)this + 132)).m128_u64[0],
        v6);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 145) )
    {
      v8 = (REGION *)*((_QWORD *)this + 145);
      RGNOBJ::vDeleteRGNOBJ(&v8, v4, v5, v6);
      *((_QWORD *)this + 145) = 0LL;
    }
    if ( *((_QWORD *)this + 146) )
    {
      v8 = (REGION *)*((_QWORD *)this + 146);
      RGNOBJ::vDeleteRGNOBJ(&v8, a2, v5, v6);
      *((_QWORD *)this + 146) = 0LL;
    }
  }
  *((_DWORD *)this + 130) &= 0xFFFFFFE7;
}
