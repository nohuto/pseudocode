/*
 * XREFs of ?CursorVisualSetUpdateEvent@CChannel@@UEAAJIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::CursorVisualSetUpdateEvent(CChannel *this, unsigned int a2, void *a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  const char *v8; // r9
  unsigned int LastError; // eax
  unsigned int v10; // ebx
  HANDLE TargetHandle[2]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v13, this);
    CChannel::CheckHandle((__int64)this, a2, 48);
    *(__m128i *)TargetHandle = _mm_load_si128((const __m128i *)&_xmm);
    HIDWORD(TargetHandle[0]) = a2;
    if ( a3 )
    {
      CurrentProcess = GetCurrentProcess();
      v7 = GetCurrentProcess();
      if ( !DuplicateHandle(v7, a3, CurrentProcess, &TargetHandle[1], 0, 0, 2u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xA48,
                      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
                      v8);
LABEL_5:
        v10 = LastError;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
        return v10;
      }
    }
    else
    {
      TargetHandle[1] = 0LL;
    }
    LastError = CChannel::SendCommand((void ***)this, TargetHandle, 0x10u);
    goto LABEL_5;
  }
  return 2147500033LL;
}
