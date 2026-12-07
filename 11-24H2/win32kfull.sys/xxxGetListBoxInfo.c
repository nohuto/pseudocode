/*
 * XREFs of xxxGetListBoxInfo
 * Callers:
 *     NtUserGetListBoxInfo
 * Callees:
 *     unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxGetListBoxInfo(const struct tagTHREADINFO **a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  PRKPROCESS *v8; // rsi
  unsigned int v9; // ebx
  _DWORD *v10; // [rsp+98h] [rbp+10h]

  v3 = (_QWORD *)unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX(a1);
  if ( !v3 )
  {
    return xxxSendTransformableMessageTimeout(a1, 434LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  v7 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = -*(_QWORD *)CurrentProcessWin32Process;
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v8 = (PRKPROCESS *)*((_QWORD *)a1[2] + 58);
  if ( v8 != (PRKPROCESS *)v7 )
  {
    KeAttachProcess(*v8);
  }
  v10 = (_DWORD *)*v3;
  if ( *v3 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v6) != 0 ? 0 : 3) & (unsigned int)v10) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (v10[23] & 0x40000) != 0 )
    {
      v9 = v10[19];
    }
    else
    {
      v9 = v10[8];
    }
  }
  else
  {
    v9 = 0;
  }
  if ( v8 != (PRKPROCESS *)v7 )
  {
    KeDetachProcess();
  }
  return v9;
}
