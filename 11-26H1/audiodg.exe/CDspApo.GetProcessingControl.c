/*
 * XREFs of ?GetProcessingControl@CDspApo@@UEAAJPEAPEAUIAudioProcessingObjectDspProcessingPassControl@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspApo::GetProcessingControl(
        CDspApo *this,
        struct IAudioProcessingObjectDspProcessingPassControl **a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_BYTE *)this + 136) & 1) == 0 )
  {
    v2 = -2147467262;
    v3 = 172LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IAudioProcessingObjectDspProcessingPassControl **))this - 6))(
         (char *)this - 48,
         &GUID_0d5e86d0_660c_4158_a848_49ecb0b14f2d,
         a2);
  if ( v2 < 0 )
  {
    v3 = 173LL;
    goto LABEL_3;
  }
  return 0LL;
}
