/*
 * XREFs of ?GetFrameFormat@CAudioEndpoint_Dsp@@EEAAJPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioEndpoint_Dsp::GetFrameFormat(const struct tWAVEFORMATEX **this, struct tWAVEFORMATEX **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CloneWaveFormat(this[6], a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    75LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audioendpoint_dsp.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
