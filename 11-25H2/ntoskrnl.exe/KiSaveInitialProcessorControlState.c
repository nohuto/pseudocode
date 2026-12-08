/*
 * XREFs of KiSaveInitialProcessorControlState
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSaveInitialProcessorControlState(_KPROCESSOR_STATE *_RCX)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v1 = __readcr0();
  _RCX->SpecialRegisters.Cr0 = v1;
  v2 = __readcr2();
  _RCX->SpecialRegisters.Cr2 = v2;
  v3 = __readcr3();
  _RCX->SpecialRegisters.Cr3 = v3;
  v4 = __readcr4();
  _RCX->SpecialRegisters.Cr4 = v4;
  result = KeGetCurrentIrql();
  _RCX->SpecialRegisters.Cr8 = result;
  __sgdt(&_RCX->SpecialRegisters.Gdtr.Limit);
  __sidt(&_RCX->SpecialRegisters.Idtr.Limit);
  __asm
  {
    str     word ptr [rcx+70h]
    sldt    word ptr [rcx+72h]
  }
  _RCX->SpecialRegisters.MxCsr = _mm_getcsr();
  return result;
}
