/*
 * XREFs of ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x18025B2CC
 * Callers:
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x18025D290 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x18025B5F8 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 *     ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z @ 0x180264674 (--8KeyboardInputProfile@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall InsertOrderedListItem<KeyboardInputProfile>(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  char v6; // di
  __int64 i; // rdx
  __int64 v8; // rdx
  KeyboardInputProfile *v9; // rcx
  __int64 v10; // r10
  unsigned __int16 v11; // ax
  int v12; // r9d

  v4 = a2;
  v5 = a1;
  v6 = 0;
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_21;
    v12 = 229;
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_21;
    v12 = 230;
LABEL_20:
    McTemplateU0sqq_EventWriteTransfer(a1, a2, "InsertOrderedListItem", v12, 87);
    goto LABEL_21;
  }
  if ( a1 )
  {
    for ( i = a1; ; i = *(_QWORD *)(v8 + 72) )
    {
      if ( (unsigned __int8)KeyboardInputProfile::operator==(v4, i) )
      {
        KeyboardInputProfile::`scalar deleting destructor'(v9, v8);
        goto LABEL_21;
      }
      v11 = *(_WORD *)(v4 + 54);
      if ( v11 )
      {
        if ( v11 < *(_WORD *)(v8 + 54) )
          break;
      }
      if ( !*(_QWORD *)(v8 + 72) )
      {
        *(_QWORD *)(v8 + 72) = v4;
        goto LABEL_14;
      }
    }
    *(_QWORD *)(v4 + 72) = v8;
    if ( !v10 )
      goto LABEL_4;
    *(_QWORD *)(v10 + 72) = v4;
  }
  else
  {
LABEL_4:
    v5 = v4;
  }
LABEL_14:
  v6 = 1;
LABEL_21:
  if ( a3 )
    *a3 = v6;
  return v5;
}
