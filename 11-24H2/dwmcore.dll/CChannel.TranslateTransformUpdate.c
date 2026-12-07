/*
 * XREFs of ?TranslateTransformUpdate@CChannel@@UEAAJINN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::TranslateTransformUpdate(CChannel *this, unsigned int a2, double a3, double a4)
{
  float v6; // xmm0_4
  int v7; // ebx
  __int64 v8; // rdx
  float v10; // xmm0_4
  int v11; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-3Ch]
  float v13; // [rsp+28h] [rbp-38h]
  _BYTE v14[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v14, this);
  CChannel::CheckHandle((__int64)this, a2, 174);
  v11 = 646;
  v12 = a2;
  v6 = a3;
  v13 = v6;
  v7 = CChannel::SendCommand((void ***)this, &v11, 0xCu);
  if ( v7 < 0 )
  {
    v8 = 2008LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 80LL))(v15);
    return (unsigned int)v7;
  }
  v11 = 647;
  v12 = a2;
  v10 = a4;
  v13 = v10;
  v7 = CChannel::SendCommand((void ***)this, &v11, 0xCu);
  if ( v7 < 0 )
  {
    v8 = 2015LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 80LL))(v15);
  return 0LL;
}
