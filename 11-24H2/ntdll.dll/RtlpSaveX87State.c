/*
 * XREFs of RtlpSaveX87State
 * Callers:
 *     RtlUnwindEx
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 */

void *__fastcall RtlpSaveX87State(PCONTEXT a1)
{
  ULONGLONG v2; // xmm1_8
  __int128 v4; // [rsp+20h] [rbp-218h] BYREF
  ULONGLONG v5; // [rsp+30h] [rbp-208h]
  _BYTE Src[480]; // [rsp+40h] [rbp-1F8h] BYREF

  memset_thunk_772440563353939046(&v4, 0, 0x200uLL);
  _fxsave(&v4);
  v2 = v5;
  *(_OWORD *)&a1->FltSave.ControlWord = v4;
  a1->Header[1].Low = v2;
  return memmove(a1->Legacy, Src, 0x80uLL);
}
