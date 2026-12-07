/*
 * XREFs of ?RotateTransformUpdate@CChannel@@UEAAJINNN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::RotateTransformUpdate(CChannel *this, unsigned int a2, double a3, double a4, double a5)
{
  float v7; // xmm0_4
  int v8; // ebx
  __int64 v9; // rdx
  float v11; // xmm0_4
  int v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-3Ch]
  float v14; // [rsp+28h] [rbp-38h]
  _BYTE v15[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v15, this);
  CChannel::CheckHandle((__int64)this, a2, 134);
  v12 = 568;
  v13 = a2;
  v7 = a3;
  v14 = v7;
  v8 = CChannel::SendCommand((void ***)this, &v12, 0xCu);
  if ( v8 < 0 )
  {
    v9 = 2075LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 80LL))(v16);
    return (unsigned int)v8;
  }
  v12 = 569;
  v13 = a2;
  v11 = a4;
  v14 = v11;
  v8 = CChannel::SendCommand((void ***)this, &v12, 0xCu);
  if ( v8 < 0 )
  {
    v9 = 2082LL;
    goto LABEL_3;
  }
  v12 = 570;
  v13 = a2;
  v14 = a5;
  v8 = CChannel::SendCommand((void ***)this, &v12, 0xCu);
  if ( v8 < 0 )
  {
    v9 = 2089LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 80LL))(v16);
  return 0LL;
}
