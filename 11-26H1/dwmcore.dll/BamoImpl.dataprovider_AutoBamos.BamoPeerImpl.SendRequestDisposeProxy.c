/*
 * XREFs of ?SendRequestDisposeProxy@BamoPeerImpl@dataprovider_AutoBamos@BamoImpl@@UEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall BamoImpl::dataprovider_AutoBamos::BamoPeerImpl::SendRequestDisposeProxy(
        BamoImpl::dataprovider_AutoBamos::BamoPeerImpl *this,
        int a2)
{
  __m128i v2; // xmm1
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v7) = a2;
  v2 = _mm_unpacklo_epi32(_mm_loadl_epi64((const __m128i *)((char *)this + 36)), (__m128i)0LL);
  v3 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
  LOWORD(v5) = 7;
  v9 = v2;
  v4 = CoreUICallSend(*(_QWORD *)(v3 + 72), (__int64)&v9, 2LL, 7LL, v5, (__int64)&unk_180385625, v7, v8);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      15491LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v4,
      v6);
  }
}
