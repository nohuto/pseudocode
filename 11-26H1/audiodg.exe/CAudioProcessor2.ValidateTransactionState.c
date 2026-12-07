/*
 * XREFs of ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AttachInputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?AttachOutputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DetachEndpointFromConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioProcessor2::ValidateTransactionState(CAudioProcessor2 *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 97);
  if ( !v2 )
  {
    v3 = 1188LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( a2 != *(_QWORD *)(v2 + 16) )
  {
    v3 = 1191LL;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 785) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1194LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x887C0031LL);
    return 2289827889LL;
  }
  else if ( *((_BYTE *)this + 786) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1195LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x887C0032LL);
    return 2289827890LL;
  }
  else
  {
    return 0LL;
  }
}
