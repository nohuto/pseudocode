/*
 * XREFs of ?CreateApo@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJAEBU_GUID@@W4DspApoFlags@@PEAPEAUIDspAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateApo@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessingObject@@IAEBU_GUID@@W4DspApoFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreateApo(
        __int64 a1,
        __int128 *a2,
        int a3,
        _QWORD *a4)
{
  int Apo; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Apo = CAudioPumpDspResourceManager::CreateApo(*(_QWORD **)(a1 + 56), a4, *(_DWORD *)(a1 + 64), a2, a3);
  v5 = Apo;
  if ( Apo >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    154LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)Apo);
  return v5;
}
