/*
 * XREFs of ?SetTargetAdjustedColorimetry@KernelDriver@@UEAAJU_DXGK_COLORIMETRY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiSetTargetAdjustedColorimetry
 *     DpiSetTargetAdjustedColorimetry2
 */

__int64 __fastcall KernelDriver::SetTargetAdjustedColorimetry(
        KernelDriver *this,
        struct _DXGK_COLORIMETRY *a2,
        unsigned int a3)
{
  __int64 v3; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  int v8; // edx
  __int128 v9; // xmm1
  __int64 v10; // rcx
  __int128 v11; // xmm2
  bool v12; // cc
  __int64 result; // rax
  DXGK_STANDARD_COLORIMETRY_FLAGS v14; // r8d
  __int128 v15; // xmm1
  __int64 v16; // rcx
  __int128 v17; // xmm2
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-30h]
  __int128 v20; // [rsp+40h] [rbp-20h]
  DXGK_STANDARD_COLORIMETRY_FLAGS v21; // [rsp+50h] [rbp-10h]

  v3 = *((_QWORD *)this + 3);
  if ( !v3 )
  {
    WdLogSingleEntry1(2LL, -1073741632LL);
    result = 3221225664LL;
    WdLogGlobalForLineNumber = 126;
    return result;
  }
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(_OWORD *)&a2->RedPoint.cx;
  v8 = *((_DWORD *)this + 8);
  v9 = *(_OWORD *)&a2->BluePoint.cx;
  v10 = *(_QWORD *)(v6 + 216);
  v11 = *(_OWORD *)&a2->MinLuminance;
  v12 = *(_DWORD *)(v6 + 3052) < 2500;
  v21.0 = (struct _DXGK_STANDARD_COLORIMETRY_FLAGS::$EB80654863EB95CBD7331D8F81564556)a2->StandardColorimetryFlags;
  v18 = v7;
  v19 = v9;
  v20 = v11;
  if ( v12 )
  {
    return DpiSetTargetAdjustedColorimetry(v10, v8, (__int64)&v18);
  }
  result = DpiSetTargetAdjustedColorimetry2(v10, v8, (__int64)&v18, a3);
  if ( (_DWORD)result == -1073741637 )
  {
    v14.0 = (struct _DXGK_STANDARD_COLORIMETRY_FLAGS::$EB80654863EB95CBD7331D8F81564556)a2->StandardColorimetryFlags;
    v15 = *(_OWORD *)&a2->BluePoint.cx;
    v16 = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
    v17 = *(_OWORD *)&a2->MinLuminance;
    v8 = *((_DWORD *)this + 8);
    v18 = *(_OWORD *)&a2->RedPoint.cx;
    v10 = *(_QWORD *)(v16 + 216);
    v19 = v15;
    v20 = v17;
    v21.0 = v14.0;
    return DpiSetTargetAdjustedColorimetry(v10, v8, (__int64)&v18);
  }
  return result;
}
