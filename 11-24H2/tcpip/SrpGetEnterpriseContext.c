/*
 * XREFs of SrpGetEnterpriseContext @ 0x14013ED04
 * Callers:
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400CACF0 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1400CAE50 (GetEnterpriseContext.c)
 *     InitSubjectByTokenPointer @ 0x14013ED50 (InitSubjectByTokenPointer.c)
 *     DeinitSubjectWithTokenPointer @ 0x1401ABDFC (DeinitSubjectWithTokenPointer.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext((__int64)v5, a2);
    DeinitSubjectWithTokenPointer(v5);
    return EnterpriseContext;
  }
  return result;
}
