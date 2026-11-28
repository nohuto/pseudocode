/*
 * XREFs of ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x1802B0904
 * Callers:
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x1802B2884 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180130E64 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x1802B0C44 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 *     ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z @ 0x1802B9D60 (--8KeyboardInputProfile@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall InsertOrderedListItem<KeyboardInputProfile>(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  char v6; // di
  __int64 v7; // rdx
  KeyboardInputProfile *v8; // rcx
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned __int16 v11; // ax
  int v12; // r9d

  v4 = a2;
  v5 = a1;
  v6 = 0;
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_20;
    v12 = 229;
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_20;
    v12 = 230;
LABEL_19:
    McTemplateU0sqq_EventWriteTransfer(a1, a2, "InsertOrderedListItem", v12, 87);
    goto LABEL_20;
  }
  if ( a1 )
  {
    while ( 1 )
    {
      if ( (unsigned __int8)KeyboardInputProfile::operator==(v4) )
      {
        KeyboardInputProfile::`scalar deleting destructor'(v8, v7);
        goto LABEL_20;
      }
      v11 = *(_WORD *)(v4 + 54);
      if ( v11 )
      {
        if ( v11 < *(_WORD *)(v7 + 54) )
          break;
      }
      if ( !*(_QWORD *)(v7 + 72) )
      {
        *(_QWORD *)(v9 + 72) = v4;
        goto LABEL_13;
      }
    }
    *(_QWORD *)(v4 + 72) = v9;
    if ( !v10 )
      goto LABEL_4;
    *(_QWORD *)(v10 + 72) = v4;
  }
  else
  {
LABEL_4:
    v5 = v4;
  }
LABEL_13:
  v6 = 1;
LABEL_20:
  if ( a3 )
    *a3 = v6;
  return v5;
}
