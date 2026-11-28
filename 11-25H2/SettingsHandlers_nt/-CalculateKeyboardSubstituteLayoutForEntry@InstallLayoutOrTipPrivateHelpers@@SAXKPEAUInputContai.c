/*
 * XREFs of ?CalculateKeyboardSubstituteLayoutForEntry@InstallLayoutOrTipPrivateHelpers@@SAXKPEAUInputContainer@@AEAVCInputList@@@Z @ 0x1802B4264
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x1802B7ED0 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 * Callees:
 *     <none>
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::CalculateKeyboardSubstituteLayoutForEntry(
        unsigned int a1,
        struct InputContainer *a2,
        struct CInputList *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r11d
  unsigned __int16 *i; // r10
  int v6; // eax
  unsigned int v7; // eax

  v3 = 0;
  v4 = 0;
  if ( *(_DWORD *)a3 )
  {
    for ( i = (unsigned __int16 *)*((_QWORD *)a3 + 1); i; i = (unsigned __int16 *)(*((_QWORD *)a3 + 1) + 700LL * v4) )
    {
      if ( v4 >= *((_DWORD *)a3 + 1) )
        break;
      if ( *((_BYTE *)i + 16) )
      {
        v6 = *i;
        if ( (_WORD)v6 == *(_WORD *)a2 )
        {
          if ( v4 >= a1 )
          {
            if ( v4 > a1 && *((_DWORD *)i + 1) == v6 && v3 < 0xD001 )
              v3 = 53249;
          }
          else
          {
            v7 = HIWORD(*((_DWORD *)i + 2));
            if ( v7 || v3 >= 0xD001 )
            {
              if ( (*((_DWORD *)i + 2) & 0xF0000000) == 0xD0000000 && v3 <= v7 )
                v3 = v7 + 1;
            }
            else
            {
              v3 = 53249;
            }
          }
        }
      }
      if ( ++v4 >= *(_DWORD *)a3 )
        break;
    }
  }
  *((_DWORD *)a2 + 2) = *(unsigned __int16 *)a2 | (v3 << 16);
}
