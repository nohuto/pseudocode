/*
 * XREFs of ?GetContextRegisters@CDspApo@@UEAAJPEAIPEAPEAUIAudioProcessingObjectDspContextRegisters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspApo::GetContextRegisters(
        CDspApo *this,
        unsigned int *a2,
        struct IAudioProcessingObjectDspContextRegisters **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = *((_DWORD *)this + 10);
  v3 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IAudioProcessingObjectDspContextRegisters **))this - 6))(
         (char *)this - 48,
         &GUID_06f5ac3d_3e0f_46b7_b345_d9b75886fc55,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    166LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
