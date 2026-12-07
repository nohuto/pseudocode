/*
 * XREFs of ?SyncMagnifierRenderTargetCaptureBits@CChannel@@UEAAJIII_KU?$TMILFlagsEnum@W4FlagsEnum@MilRenderPassFlags@@@@AEBUMAGN_UPDATE_TEXTURES_PARAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     ?SyncFlushInternal@CChannel@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::SyncMagnifierRenderTargetCaptureBits(
        CChannel *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        __int128 *a7)
{
  __int64 v7; // r14
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  _DWORD v22[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h]
  __int64 v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+60h] [rbp-9h]
  _BYTE v26[36]; // [rsp+64h] [rbp-5h] BYREF
  __int64 v27; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+47h]

  v7 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  CChannel::CheckHandle((__int64)this, a2, 80);
  v22[0] = 162;
  v24 = a5;
  memset(&v26[16], 0, 20);
  v25 = a6;
  *(_OWORD *)v26 = 0LL;
  v22[1] = a2;
  v23 = a3;
  v12 = *a7;
  HIDWORD(v23) = a4;
  v13 = a7[1];
  *(_OWORD *)&v26[4] = v12;
  v27 = *((_QWORD *)a7 + 4);
  *((_OWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *(_OWORD *)&v26[20] = v13;
  v14 = CChannel::SendCommand(this, v22, 0x48u);
  v15 = v14;
  if ( v14 < 0 )
  {
    v20 = 208LL;
    v19 = (unsigned int)v14;
    goto LABEL_4;
  }
  v16 = CChannel::SyncFlushInternal(this);
  v15 = v16;
  v19 = (unsigned int)v16;
  if ( v16 < 0 )
  {
    v20 = 211LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1267LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
    return v15;
  }
  v15 = *((_DWORD *)this + 38);
  if ( (v15 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1269LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
    return v15;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, v17, v18, (unsigned int)v16);
  return 0LL;
}
