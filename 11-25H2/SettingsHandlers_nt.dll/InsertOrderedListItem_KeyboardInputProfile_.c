/*
 * XREFs of ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z
 * Callers:
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z
 * Callees:
 *     ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z
 *     McTemplateU0sqq_EventWriteTransfer
 */

__int64 __fastcall InsertOrderedListItem<KeyboardInputProfile>(__int64 a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  char v6; // di
  __int64 v7; // rdx
  __int64 v8; // rdx
  KeyboardInputProfile *v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r11
  unsigned __int16 v12; // ax
  int v13; // r9d

  v4 = a2;
  v5 = a1;
  v6 = 0;
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      goto LABEL_21;
    }
    v13 = 229;
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      goto LABEL_21;
    }
    v13 = 230;
LABEL_20:
    McTemplateU0sqq_EventWriteTransfer(a1, a2, "InsertOrderedListItem", v13, 87);
    goto LABEL_21;
  }
  if ( a1 )
  {
    v7 = a1;
    while ( 1 )
    {
      if ( KeyboardInputProfile::operator==(v4, v7) )
      {
        KeyboardInputProfile::`scalar deleting destructor'(v9);
        goto LABEL_21;
      }
      v12 = *(_WORD *)(v4 + 54);
      if ( v12 )
      {
        if ( v12 < *(_WORD *)(v8 + 54) )
        {
          break;
        }
      }
      v7 = *(_QWORD *)(v8 + 72);
      if ( !v7 )
      {
        *(_QWORD *)(v10 + 72) = v4;
        goto LABEL_14;
      }
    }
    *(_QWORD *)(v4 + 72) = v10;
    if ( !v11 )
    {
      goto LABEL_4;
    }
    *(_QWORD *)(v11 + 72) = v4;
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
  {
    *a3 = v6;
  }
  return v5;
}
