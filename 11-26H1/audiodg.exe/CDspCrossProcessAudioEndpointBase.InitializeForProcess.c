/*
 * XREFs of ?InitializeForProcess@CDspCrossProcessAudioEndpointBase@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDspCrossProcessAudioEndpointBase::InitializeForProcess(
        CDspCrossProcessAudioEndpointBase *this,
        int a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 10) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      189LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    *((_DWORD *)this + 10) = a2;
    return 0LL;
  }
}
