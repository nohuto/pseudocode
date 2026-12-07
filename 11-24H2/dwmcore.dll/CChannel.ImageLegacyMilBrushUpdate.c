/*
 * XREFs of ?ImageLegacyMilBrushUpdate@CChannel@@UEAAJINAEBUD2D_RECT_F@@0IIIW4Enum@MilBrushMappingMode@@1IIW43MilStretch@@W43MilTileMode@@W43MilHorizontalAlignment@@W43MilVerticalAlignment@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?CheckOptionalHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::ImageLegacyMilBrushUpdate(
        __int64 a1,
        unsigned int a2,
        double a3,
        _OWORD *a4,
        _OWORD *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        int a10,
        unsigned int a11,
        unsigned int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        unsigned int a17)
{
  __int64 v17; // rbx
  float v20; // xmm0_4
  int v21; // eax
  int v22; // r14d
  int v23; // eax
  unsigned int v24; // edi
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v28[20]; // [rsp+24h] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v17 = *(_QWORD *)(a1 + 64);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17);
  CChannel::CheckHandle(a1, a2, 82);
  CChannel::CheckOptionalHandle(a1, a6, 60);
  CChannel::CheckOptionalHandle(a1, a7, 170);
  CChannel::CheckOptionalHandle(a1, a8, 170);
  CChannel::CheckOptionalHandle(a1, a11, 126);
  CChannel::CheckOptionalHandle(a1, a12, 126);
  CChannel::CheckOptionalHandle(a1, a17, 83);
  v27 = 553;
  v20 = a3;
  *(_DWORD *)v28 = a2;
  *(float *)&v28[4] = v20;
  v21 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2297LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v21);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
    return (unsigned int)v22;
  }
  v27 = 541;
  *(_OWORD *)v28 = 0LL;
  *(_DWORD *)v28 = a2;
  *(_OWORD *)&v28[4] = *a4;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0x18u);
  if ( v22 < 0 )
  {
    v26 = 2304LL;
    goto LABEL_18;
  }
  v27 = 543;
  *(_OWORD *)v28 = 0LL;
  *(_DWORD *)v28 = a2;
  *(_OWORD *)&v28[4] = *a5;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0x18u);
  if ( v22 < 0 )
  {
    v26 = 2311LL;
    goto LABEL_18;
  }
  v27 = 554;
  *(_DWORD *)&v28[4] = a6;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2318LL;
    goto LABEL_18;
  }
  v27 = 555;
  *(_DWORD *)v28 = a2;
  *(_DWORD *)&v28[4] = a7;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2325LL;
    goto LABEL_18;
  }
  v27 = 556;
  *(_DWORD *)v28 = a2;
  *(_DWORD *)&v28[4] = a8;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2332LL;
    goto LABEL_18;
  }
  v27 = 539;
  *(_DWORD *)&v28[4] = a9;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2339LL;
    goto LABEL_18;
  }
  v27 = 540;
  *(_DWORD *)&v28[4] = a10;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2346LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v22);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
    return (unsigned int)v22;
  }
  v27 = 542;
  *(_DWORD *)&v28[4] = a11;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2353LL;
    goto LABEL_18;
  }
  v27 = 544;
  *(_DWORD *)&v28[4] = a12;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2360LL;
    goto LABEL_18;
  }
  v27 = 545;
  *(_DWORD *)&v28[4] = a13;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2367LL;
    goto LABEL_18;
  }
  v27 = 546;
  *(_DWORD *)&v28[4] = a14;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2374LL;
    goto LABEL_18;
  }
  v27 = 547;
  *(_DWORD *)&v28[4] = a15;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2381LL;
    goto LABEL_18;
  }
  v27 = 548;
  *(_DWORD *)&v28[4] = a16;
  *(_DWORD *)v28 = a2;
  v22 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  if ( v22 < 0 )
  {
    v26 = 2388LL;
    goto LABEL_18;
  }
  v27 = 552;
  *(_DWORD *)&v28[4] = a17;
  *(_DWORD *)v28 = a2;
  v23 = CChannel::SendCommand((void ***)a1, &v27, 0xCu);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2395LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
    return v24;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
    return 0LL;
  }
}
