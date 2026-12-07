/*
 * XREFs of ?BaseAnimationRemoveBinding@CChannel@@UEAAJIIW4Enum@DwmResourceProperty@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilResourcePropertyFromDwmResourceProperty@CChannel@@CAJW4Enum@DwmResourceProperty@@PEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::BaseAnimationRemoveBinding(
        struct CChannel *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11[3]; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+2Ch] [rbp-1Ch] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)&v13, a1);
  CChannel::CheckHandle((__int64)a1, a2, 9);
  CChannel::CheckHandle((__int64)a1, a3, 0);
  v11[0] = 13;
  v11[1] = a2;
  v11[2] = a3;
  v12 = 0;
  v8 = CChannel::MilResourcePropertyFromDwmResourceProperty(a4, &v12);
  if ( v8 < 0 )
  {
    v9 = 1448LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
    return (unsigned int)v8;
  }
  v8 = CChannel::SendCommand(a1, v11, 0x10u);
  if ( v8 < 0 )
  {
    v9 = 1449LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
  return 0LL;
}
