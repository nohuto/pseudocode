/*
 * XREFs of xxxGetComboBoxInfo
 * Callers:
 *     NtUserGetComboBoxInfo
 * Callees:
 *     unsafe_cast_fnid_or_class_to_PCOMBOWND
 *     unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX
 *     UserSetLastError
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxGetComboBoxInfo(const struct tagTHREADINFO **a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // r12
  __int64 v6; // rcx
  __int64 *v7; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  PRKPROCESS *v12; // r15
  __int64 v13; // rax
  const struct tagTHREADINFO *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // [rsp+50h] [rbp-B8h]
  _BYTE v18[48]; // [rsp+60h] [rbp-A8h]
  __int128 v19; // [rsp+90h] [rbp-78h]
  __int64 v20; // [rsp+128h] [rbp+20h]
  _QWORD *v21; // [rsp+128h] [rbp+20h]
  const struct tagTHREADINFO **v22; // [rsp+128h] [rbp+20h]
  __int64 *v23; // [rsp+128h] [rbp+20h]

  v4 = 0;
  v5 = 0LL;
  *(_DWORD *)v18 = 64;
  v7 = (__int64 *)unsafe_cast_fnid_or_class_to_PCOMBOWND(a1);
  if ( !v7 )
  {
    v5 = (__int64 *)unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX(a1);
    if ( !v5 )
    {
      return xxxSendTransformableMessageTimeout(a1, 356LL, 0LL, (ULONG_PTR *)a2, 0, 0, 0LL, 1u, 1);
    }
  }
  if ( *(_DWORD *)a2 != 64 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -*(_QWORD *)CurrentProcessWin32Process;
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v12 = (PRKPROCESS *)*((_QWORD *)a1[2] + 58);
  if ( v12 != (PRKPROCESS *)v11 )
  {
    KeAttachProcess(*v12);
  }
  if ( v7 )
  {
    v17 = *v7;
  }
  else
  {
    v20 = *v5;
    if ( !*v5 )
    {
      goto LABEL_37;
    }
    if ( ((PsGetCurrentProcessWow64Process(v10) != 0 ? 0 : 3) & (unsigned int)v20) != 0 )
    {
      goto LABEL_36;
    }
    v10 = *(_QWORD *)(v20 + 144);
    v17 = v10;
  }
  if ( v17 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v10) != 0 ? 0 : 3) & (unsigned int)v17) == 0 )
    {
      v21 = *(_QWORD **)v17;
      if ( ((PsGetCurrentProcessWow64Process(*(_QWORD *)v17) != 0 ? 0 : 3) & (unsigned int)v21) == 0 )
      {
        v13 = v21 ? *v21 : 0LL;
        *(_QWORD *)&v18[40] = v13;
        v22 = *(const struct tagTHREADINFO ***)(v17 + 64);
        if ( ((PsGetCurrentProcessWow64Process(v22) != 0 ? 0 : 3) & (unsigned int)v22) == 0 )
        {
          if ( v22 )
          {
            v14 = *v22;
          }
          else
          {
            v14 = 0LL;
          }
          if ( v14 == *a1 )
          {
            v14 = 0LL;
          }
          *(_QWORD *)&v19 = v14;
          v23 = *(__int64 **)(v17 + 72);
          if ( ((PsGetCurrentProcessWow64Process(v23) != 0 ? 0 : 3) & (unsigned int)v23) == 0 )
          {
            if ( v23 )
            {
              v15 = *v23;
            }
            else
            {
              v15 = 0LL;
            }
            *((_QWORD *)&v19 + 1) = v15;
            *(_OWORD *)&v18[4] = *(_OWORD *)(v17 + 16);
            *(_OWORD *)&v18[20] = *(_OWORD *)(v17 + 32);
            v16 = 0;
            if ( (*(_BYTE *)(v17 + 80) & 3) == 1 )
            {
              v16 = 0x8000;
            }
            *(_DWORD *)&v18[36] = v16;
            if ( (*(_DWORD *)(v17 + 80) & 0x20) != 0 )
            {
              *(_DWORD *)&v18[36] = v16 | 8;
            }
            *(_OWORD *)a2 = *(_OWORD *)v18;
            *(_OWORD *)(a2 + 16) = *(_OWORD *)&v18[16];
            *(_OWORD *)(a2 + 32) = *(_OWORD *)&v18[32];
            *(_OWORD *)(a2 + 48) = v19;
            v4 = 1;
            goto LABEL_37;
          }
        }
      }
    }
LABEL_36:
    ExRaiseDatatypeMisalignment();
  }
LABEL_37:
  if ( v12 != (PRKPROCESS *)v11 )
  {
    KeDetachProcess();
  }
  return v4;
}
