/*
 * XREFs of HviGetIptFeatures @ 0x1801831CC
 * Callers:
 *     CheckIptCapability @ 0x1801830CC (CheckIptCapability.c)
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible @ 0x18018325C (HviIsHypervisorMicrosoftCompatible.c)
 *     HviIsAnyHypervisorPresent @ 0x180183298 (HviIsAnyHypervisorPresent.c)
 */

__int64 HviGetIptFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10
  __int64 v2; // r11

  result = ((__int64 (*)(void))HviIsHypervisorMicrosoftCompatible)();
  v2 = 0LL;
  if ( !(_BYTE)result )
    goto LABEL_5;
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
  }
  else
  {
    result = 0LL;
  }
  if ( (unsigned int)result < 0x4000000B )
    goto LABEL_5;
  result = HviIsHypervisorMicrosoftCompatible(_RCX, _RDX);
  if ( (_BYTE)result )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RDX) = 0;
  }
  if ( (_RDX & 0x8000000) != 0 )
  {
    _RAX = 1073741835LL;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
LABEL_5:
    *(_QWORD *)v1 = v2;
    *((_QWORD *)v1 + 1) = v2;
  }
  return result;
}
