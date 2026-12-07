/*
 * XREFs of ?LinearGradientLegacyMilBrushUpdate@CChannel@@UEAAJINAEBUD2D_POINT_2F@@0W4Enum@MilColorInterpolationMode@@W43MilBrushMappingMode@@W43MilGradientSpreadMethod@@PEBUMilGradientStop@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItemData@CDataStreamWriter@@QEAAJPEBXI@Z
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::LinearGradientLegacyMilBrushUpdate(
        __int64 a1,
        unsigned int a2,
        double a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        void *a9,
        unsigned int a10)
{
  __int64 v10; // rbx
  unsigned int v14; // xmm0_4
  int v15; // eax
  int v16; // r14d
  unsigned __int64 v17; // r9
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // esi
  unsigned int v22[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 64);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
  CChannel::CheckHandle(a1, a2, 98);
  v22[0] = 553;
  v22[1] = a2;
  *(float *)&v14 = a3;
  v22[2] = v14;
  v15 = CChannel::SendCommand((void ***)a1, v22, 0xCu);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2216LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
    return (unsigned int)v16;
  }
  *(__m128i *)v22 = _mm_load_si128((const __m128i *)&_xmm);
  v22[1] = a2;
  *(_QWORD *)&v22[2] = *a4;
  v16 = CChannel::SendCommand((void ***)a1, v22, 0x10u);
  if ( v16 < 0 )
  {
    v19 = 2223LL;
    goto LABEL_10;
  }
  *(__m128i *)v22 = _mm_load_si128((const __m128i *)&_xmm);
  v22[1] = a2;
  *(_QWORD *)&v22[2] = *a5;
  v16 = CChannel::SendCommand((void ***)a1, v22, 0x10u);
  if ( v16 < 0 )
  {
    v19 = 2230LL;
    goto LABEL_10;
  }
  v22[0] = 534;
  v22[2] = a6;
  v22[1] = a2;
  v16 = CChannel::SendCommand((void ***)a1, v22, 0xCu);
  if ( v16 < 0 )
  {
    v19 = 2237LL;
    goto LABEL_10;
  }
  v22[0] = 535;
  v22[2] = a7;
  v22[1] = a2;
  v16 = CChannel::SendCommand((void ***)a1, v22, 0xCu);
  if ( v16 < 0 )
  {
    v19 = 2244LL;
    goto LABEL_10;
  }
  v22[0] = 536;
  v22[2] = a8;
  v22[1] = a2;
  v16 = CChannel::SendCommand((void ***)a1, v22, 0xCu);
  if ( v16 < 0 )
  {
    v19 = 2251LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
    return (unsigned int)v16;
  }
  v22[0] = 537;
  v22[2] = 0;
  v22[1] = a2;
  v17 = 24LL * a10;
  if ( v17 <= 0xFFFFFFFF )
  {
    v22[2] = 24 * a10;
    v20 = CChannel::BeginCommand((void ***)a1, v22, 0xCu, v17);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2258LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)(unsigned int)v20);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
      return v21;
    }
    else
    {
      CDataStreamWriter::AddItemData(*(CDataStreamWriter **)(a1 + 176), a9, v22[2]);
      CDataStreamWriter::EndItem(*(CDataStreamWriter **)(a1 + 176));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2257LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x80070216LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
    return 2147942934LL;
  }
}
