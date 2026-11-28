/*
 * XREFs of ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1802C4514
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1802C4760 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1802C0C58 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1802C4FE0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Common::CopyStringToOutput(Common *this, unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0;
  *(_OWORD *)v8 = 0LL;
  v4 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)v8, (const unsigned __int16 *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)&v8[2];
    *(_QWORD *)&v8[2] = 0LL;
    v8[0] = 0;
    v9 = 0;
    v5 = 0;
    *(_QWORD *)a2 = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v4);
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v8);
  return v5;
}
