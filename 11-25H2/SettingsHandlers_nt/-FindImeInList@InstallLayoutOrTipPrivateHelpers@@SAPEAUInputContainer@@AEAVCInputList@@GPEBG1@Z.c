/*
 * XREFs of ?FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z @ 0x1802B5810
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x1802B498C (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x1802B53AC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 * Callees:
 *     _wcsicmp @ 0x18005E764 (_wcsicmp.c)
 */

struct InputContainer *__fastcall InstallLayoutOrTipPrivateHelpers::FindImeInList(
        struct CInputList *a1,
        __int16 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rdi
  unsigned int v9; // esi
  __int64 v10; // rbx

  v4 = 0LL;
  v9 = 0;
  if ( !*(_DWORD *)a1 )
    goto LABEL_3;
  v10 = *((_QWORD *)a1 + 1);
  while ( v10 && v9 < *((_DWORD *)a1 + 1) )
  {
    if ( *(_WORD *)v10 == a2 && !wcsicmp((const wchar_t *)(v10 + 20), a3) && !wcsicmp((const wchar_t *)(v10 + 98), a4) )
      return (struct InputContainer *)v10;
    if ( ++v9 >= *(_DWORD *)a1 )
LABEL_3:
      v10 = 0LL;
    else
      v10 = *((_QWORD *)a1 + 1) + 700LL * v9;
  }
  return (struct InputContainer *)v4;
}
