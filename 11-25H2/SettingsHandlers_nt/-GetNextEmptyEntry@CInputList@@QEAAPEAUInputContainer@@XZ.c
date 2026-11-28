/*
 * XREFs of ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x1802B5C50
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x1802B498C (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z @ 0x1802B4DB8 (-EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x1802B53AC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x1802B70C8 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 * Callees:
 *     ?ExpandIfNeeded@CInputList@@QEAAJXZ @ 0x1802B571C (-ExpandIfNeeded@CInputList@@QEAAJXZ.c)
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
