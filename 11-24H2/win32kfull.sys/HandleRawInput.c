/*
 * XREFs of ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callers:
 *     EditionHandleRawInput
 * Callees:
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     HasHidTable
 *     HasRawInputForegroundTarget
 */

__int64 __fastcall HandleRawInput(AtomicExecutionCheck *a1, struct _KEYBOARD_INPUT_DATA *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r14d
  int v13; // ebp
  __int64 v15; // rbp
  int v16; // edx
  __int16 v17; // ax
  char v18[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int128 v20; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h]

  v6 = 0;
  AtomicExecutionCheck::EnforceConsistency(a1);
  v18[0] = 1;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
  v19 = CurrentThreadWin32Thread;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v21 = 0LL;
  v20 = 0LL;
  v10 = HasRawInputForegroundTarget(&v20);
  v12 = v10;
  if ( a3[5] )
  {
    if ( !v10 )
    {
      goto LABEL_9;
    }
    v15 = *((_QWORD *)&v20 + 1);
    if ( (*(_DWORD *)(*((_QWORD *)&v20 + 1) + 1376LL) & 0x200000) == 0 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v13 = 0;
    if ( !v10 )
    {
      goto LABEL_4;
    }
  }
  v13 = PostRawKeyboardInputToForeground((__int64 **)&v20, *a3, a1, a2, a3[1], *((_WORD *)a3 + 4));
LABEL_4:
  if ( !a3[5] )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v11) + 17904) )
    {
      PostRawKeyboardInputToSinks(*a3, a1, a2, a3[1], *((_WORD *)a3 + 4), v13);
    }
    if ( a3[3] )
    {
      goto LABEL_11;
    }
  }
  if ( !v12 )
  {
    goto LABEL_9;
  }
  v15 = *((_QWORD *)&v20 + 1);
LABEL_16:
  if ( a3[4] )
  {
LABEL_11:
    v6 = 1;
    goto LABEL_9;
  }
  if ( (unsigned int)HasHidTable(v15) )
  {
    v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 464) + 824LL) + 100LL);
    if ( (v16 & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(v15 + 1376) & 0x200000) != 0 || (v17 = *((_WORD *)a3 + 4), v17 != 18) && v17 != 9 )
      {
        if ( (v16 & 0x400) == 0 || (unsigned __int16)(*((_WORD *)a3 + 4) - 166) > 0x11u )
        {
          v6 = 1;
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
          return v6;
        }
      }
    }
  }
LABEL_9:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return v6;
}
