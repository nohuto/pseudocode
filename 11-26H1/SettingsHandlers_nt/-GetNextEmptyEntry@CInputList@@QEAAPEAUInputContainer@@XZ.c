/*
 * XREFs of ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x1802605B8
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18025F2DC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z @ 0x18025F70C (-EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18025FD08 (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x180261A3C (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 * Callees:
 *     ?ExpandIfNeeded@CInputList@@QEAAJXZ @ 0x180260078 (-ExpandIfNeeded@CInputList@@QEAAJXZ.c)
 */

struct InputContainer *__fastcall CInputList::GetNextEmptyEntry(CInputList *this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v5; // rcx

  v2 = CInputList::ExpandIfNeeded(this);
  v3 = 0LL;
  if ( v2 < 0 )
    return 0LL;
  v5 = *((unsigned int *)this + 1);
  *((_DWORD *)this + 1) = v5 + 1;
  if ( (unsigned int)v5 < *(_DWORD *)this )
    return (struct InputContainer *)(*((_QWORD *)this + 1) + 700 * v5);
  return (struct InputContainer *)v3;
}
