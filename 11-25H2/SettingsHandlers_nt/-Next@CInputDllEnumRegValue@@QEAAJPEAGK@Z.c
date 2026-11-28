/*
 * XREFs of ?Next@CInputDllEnumRegValue@@QEAAJPEAGK@Z @ 0x1802B67FC
 * Callers:
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x1802B70C8 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x1802B72C8 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllEnumRegValue::Next(CInputDllEnumRegValue *this, WCHAR *a2, DWORD a3)
{
  LSTATUS result; // eax
  DWORD v5; // edx
  DWORD cchValueName; // [rsp+60h] [rbp+18h] BYREF

  cchValueName = a3;
  if ( !*((_QWORD *)this + 1) )
    return -2147467259;
  v5 = *((_DWORD *)this + 4);
  cchValueName = 256;
  *((_DWORD *)this + 4) = v5 + 1;
  result = RegEnumValueW(*((HKEY *)this + 1), v5, a2, &cchValueName, 0LL, 0LL, 0LL, 0LL);
  *(WCHAR *)((char *)a2 + (result == 0 ? 0x1FE : 0)) = 0;
  return result;
}
