/*
 * XREFs of ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxCheckImeShowStatusInThread@@YAHPEAUtagWND@@@Z
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     unsafe_cast_class_to_PIMEWND
 */

__int64 __fastcall xxxCheckImeShowStatus(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  unsigned int v3; // ebx
  struct tagBWL *v4; // rax
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  struct tagBWL *v7; // r12
  __int64 *i; // r15
  __int64 v9; // r14
  struct tagWND *v10; // rsi
  __int64 v11; // rcx
  __int64 UserSessionState; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  char v15; // r14
  PRKPROCESS *v16; // rcx
  __int64 v17; // rbx
  ULONG64 v19; // [rsp+28h] [rbp-70h]
  struct tagWND *v20; // [rsp+30h] [rbp-68h]
  ULONG64 *v21; // [rsp+38h] [rbp-60h]
  struct tagTHREADINFO *v22; // [rsp+48h] [rbp-50h]
  ULONG64 v24; // [rsp+B0h] [rbp+18h]

  v3 = 0;
  v22 = PtiCurrent((__int64)a1, (__int64)a2);
  if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) < 0 )
  {
    return 0LL;
  }
  v4 = BuildHwndList(*(struct tagWND **)(*((_QWORD *)a1 + 13) + 112LL), 2, 0LL, 1);
  v7 = v4;
  if ( !v4 )
  {
    return v3;
  }
  for ( i = (__int64 *)((char *)v4 + 32); *i != 1; ++i )
  {
    v9 = *i;
    v10 = 0LL;
    PsGetCurrentThreadWin32Thread(v6, v5);
    v6 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v9 >= *(_QWORD *)(v6 + 8) )
    {
      goto LABEL_10;
    }
    UserSessionState = W32GetUserSessionState(v6);
    v14 = *(_DWORD *)(W32GetUserSessionState(v13) + 21080) * (unsigned int)(unsigned __int16)v9
        + *(_QWORD *)(UserSessionState + 21072);
    v6 = HMPkheFromPhe(v14);
    v24 = v6;
    LOWORD(v9) = WORD1(v9) & 0x7FFF;
    if ( (WORD1(v9) & 0x7FFF) != *(_WORD *)(v14 + 26) && (_WORD)v9 != 0x7FFF )
    {
      if ( (_WORD)v9 || !PsGetCurrentProcessWow64Process(v6) )
      {
        goto LABEL_10;
      }
      v6 = v24;
    }
    if ( (*(_BYTE *)(v14 + 25) & 1) == 0 && *(_BYTE *)(v14 + 24) == 1 )
    {
      v10 = *(struct tagWND **)v6;
    }
LABEL_10:
    if ( v10 )
    {
      if ( a1 != v10 )
      {
        v21 = (ULONG64 *)unsafe_cast_class_to_PIMEWND(v10);
        if ( v21 )
        {
          if ( *(char *)(*((_QWORD *)v10 + 5) + 20LL) >= 0 && (!a2 || a2 == *((struct tagTHREADINFO **)v10 + 2)) )
          {
            v15 = 0;
            v16 = *(PRKPROCESS **)(*((_QWORD *)v10 + 2) + 464LL);
            if ( v16 != *((PRKPROCESS **)v22 + 58) )
            {
              KeAttachProcess(*v16);
              v15 = 1;
            }
            v6 = *v21;
            v19 = *v21;
            if ( !*v21 || v19 == -1LL )
            {
              if ( v15 )
              {
                KeDetachProcess();
              }
            }
            else
            {
              v6 = MmUserProbeAddress;
              if ( v19 < MmUserProbeAddress )
              {
                v6 = *v21;
              }
              if ( (*(_DWORD *)(v6 + 44) & 1) != 0 )
              {
                LOBYTE(v5) = 1;
                v17 = HMValidateHandleNoSecure(*(_QWORD *)(v19 + 16), v5);
                v20 = (struct tagWND *)v17;
                if ( v17 )
                {
                  *(_DWORD *)(v19 + 44) &= ~1u;
                }
              }
              else
              {
                v17 = 0LL;
                v20 = 0LL;
              }
              if ( v15 )
              {
                KeDetachProcess();
              }
              if ( v17 )
              {
                v6 = *(_QWORD *)(v17 + 16);
                if ( v6 )
                {
                  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 536), 0, 0) & 1) == 0 )
                  {
                    PostMessage(v20, 0x282u, 1LL, 0LL);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FreeHwndList(v7);
  return 1;
}
