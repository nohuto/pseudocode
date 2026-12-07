/*
 * XREFs of ?vUpdateScaledRegions@DC@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 */

void __fastcall DC::vUpdateScaledRegions(DC *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  ULONG_PTR v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 62);
  if ( v4 && (*(_DWORD *)(v4 + 116) & 0x800) != 0 )
  {
    if ( (*((_DWORD *)this + 130) & 0x10) != 0 )
    {
      vDuplicateAndScaleRegion(
        *((_QWORD *)this + 143),
        (__int64 *)this + 145,
        (struct REGION_CORE *)_mm_unpacklo_ps(
                                (__m128)*((unsigned int *)this + 131),
                                (__m128)*((unsigned int *)this + 132)).m128_u64[0],
        a4);
    }
    if ( (*((_DWORD *)this + 130) & 8) != 0 )
    {
      vDuplicateAndScaleRegion(
        *((_QWORD *)this + 144),
        (__int64 *)this + 146,
        (struct REGION_CORE *)_mm_unpacklo_ps(
                                (__m128)*((unsigned int *)this + 131),
                                (__m128)*((unsigned int *)this + 132)).m128_u64[0],
        a4);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 145) )
    {
      v6 = *((_QWORD *)this + 145);
      RGNOBJ::vDeleteRGNOBJ(&v6);
      *((_QWORD *)this + 145) = 0LL;
    }
    if ( *((_QWORD *)this + 146) )
    {
      v6 = *((_QWORD *)this + 146);
      RGNOBJ::vDeleteRGNOBJ(&v6);
      *((_QWORD *)this + 146) = 0LL;
    }
  }
  *((_DWORD *)this + 130) &= 0xFFFFFFE7;
}
