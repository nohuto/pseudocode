/*
 * XREFs of ?SendCheckProtocol@BamoPeerImpl@dataprovider_AutoBamos@BamoImpl@@UEAAXAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall BamoImpl::dataprovider_AutoBamos::BamoPeerImpl::SendCheckProtocol(
        BamoImpl::dataprovider_AutoBamos::BamoPeerImpl *this,
        const struct _GUID *a2)
{
  __m128i v2; // xmm1
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-48h]
  int v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __m128i v9; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = _mm_loadl_epi64((const __m128i *)((char *)this + 36));
  LOWORD(v5) = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 32LL) + 72LL);
  v8 = (__int128)*a2;
  v9 = _mm_unpacklo_epi32(v2, (__m128i)0LL);
  v4 = CoreUICallSend(v3, (__int64)&v9, 2LL, 7LL, v5, (__int64)&unk_18038565B, (__int64)&v8, v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      15529LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)(unsigned int)v4,
      v6);
  }
}
