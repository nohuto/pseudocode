/*
 * XREFs of ?IsEmpty@CShape@@UEBA_NXZ
 * Callers:
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CShape::IsEmpty(LONG **this)
{
  LONG *v1; // rax
  __int64 (__fastcall *v2)(__int64, __int64, __int64); // rax
  float left; // xmm0_4
  float top; // xmm1_4
  float right; // xmm3_4
  float bottom; // xmm2_4
  struct tagRECT v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  v1 = *this;
  v9 = 0LL;
  v2 = (__int64 (__fastcall *)(__int64, __int64, __int64))*((_QWORD *)v1 + 6);
  if ( v2 == CRegionShape::GetTightBounds )
  {
    v8 = 0LL;
    if ( !FastRegion::CRegion::GetBoundingRect(this + 2, &v8) )
    {
      return 1;
    }
    left = (float)v8.left;
    top = (float)v8.top;
    right = (float)v8.right;
    bottom = (float)v8.bottom;
  }
  else
  {
    v2((__int64)this, (__int64)&v9, 0LL);
    bottom = *((float *)&v9 + 3);
    right = *((float *)&v9 + 2);
    top = *((float *)&v9 + 1);
    left = *(float *)&v9;
  }
  return right <= left || bottom <= top;
}
