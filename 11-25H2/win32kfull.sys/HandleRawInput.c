/*
 * XREFs of ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callers:
 *     EditionHandleRawInput
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     HasHidTable
 *     HasRawInputForegroundTarget
 */

__int64 __fastcall HandleRawInput(void *a1, struct _KEYBOARD_INPUT_DATA *a2, unsigned int *a3)
{
  int v3; // r15d
  unsigned int v5; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rsi
  int v13; // eax
  int v15; // edx
  __int16 v16; // ax
  _BYTE v17[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]

  v3 = 0;
  v17[0] = 0;
  v5 = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
  v19 = 0LL;
  v20 = 0LL;
  v11 = HasRawInputForegroundTarget(&v19, v8);
  v12 = *((_QWORD *)&v19 + 1);
  if ( !a3[5] )
  {
    goto LABEL_2;
  }
  if ( !v11 )
  {
LABEL_9:
    if ( v17[0] )
    {
      --*(_DWORD *)(v18 + 28);
    }
    return v5;
  }
  if ( (*(_DWORD *)(*((_QWORD *)&v19 + 1) + 1376LL) & 0x200000) != 0 )
  {
LABEL_2:
    if ( v11 )
    {
      v13 = PostRawKeyboardInputToForeground((__int64 **)&v19, *a3, a1, a2, a3[1], *((_WORD *)a3 + 4));
      v12 = *((_QWORD *)&v19 + 1);
      v3 = v13;
    }
    if ( !a3[5] )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v10, v9) + 17904) )
      {
        PostRawKeyboardInputToSinks(*a3, a1, a2, a3[1], *((_WORD *)a3 + 4), v3);
      }
      if ( a3[3] )
      {
        goto LABEL_12;
      }
    }
    if ( !v11 )
    {
      goto LABEL_9;
    }
  }
  if ( !a3[4] )
  {
    if ( (unsigned int)HasHidTable(v12) )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 464) + 824LL) + 100LL);
      if ( (v15 & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(v12 + 1376) & 0x200000) != 0 || (v16 = *((_WORD *)a3 + 4), v16 != 18) && v16 != 9 )
        {
          if ( (v15 & 0x400) == 0 || (unsigned __int16)(*((_WORD *)a3 + 4) - 166) > 0x11u )
          {
            v5 = 1;
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
            return v5;
          }
        }
      }
    }
    goto LABEL_9;
  }
LABEL_12:
  v5 = 1;
  if ( v17[0] )
  {
    --*(_DWORD *)(v18 + 28);
  }
  return v5;
}
