/*
 * XREFs of ?ScaleTransformUpdate@CChannel@@UEAAJINNNN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::ScaleTransformUpdate(
        CChannel *this,
        unsigned int a2,
        double a3,
        double a4,
        double a5,
        double a6)
{
  __int64 v6; // rbx
  float v9; // xmm0_4
  int v10; // eax
  int v11; // edi
  float v12; // xmm0_4
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-2Ch]
  float v17; // [rsp+28h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v6 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  CChannel::CheckHandle((__int64)this, a2, 114);
  v15 = 617;
  v16 = a2;
  v9 = a3;
  v17 = v9;
  v10 = CChannel::SendCommand(this, &v15, 0xCu);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1643LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    return (unsigned int)v11;
  }
  v15 = 618;
  v16 = a2;
  v12 = a4;
  v17 = v12;
  v11 = CChannel::SendCommand(this, &v15, 0xCu);
  if ( v11 < 0 )
  {
    v13 = 1650LL;
    goto LABEL_5;
  }
  v15 = 619;
  v16 = a2;
  v17 = a5;
  v11 = CChannel::SendCommand(this, &v15, 0xCu);
  if ( v11 < 0 )
  {
    v13 = 1657LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    return (unsigned int)v11;
  }
  v15 = 620;
  v16 = a2;
  v17 = a6;
  v11 = CChannel::SendCommand(this, &v15, 0xCu);
  if ( v11 < 0 )
  {
    v13 = 1664LL;
    goto LABEL_5;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
  return 0LL;
}
