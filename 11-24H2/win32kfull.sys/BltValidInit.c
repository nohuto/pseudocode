/*
 * XREFs of ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     SpbCheckRect
 */

__int64 __fastcall BltValidInit(struct tagSMWP *a1, __int64 a2)
{
  __int64 *v2; // rdi
  int v3; // r14d
  int v4; // r12d
  int v5; // r15d
  __int64 UserSessionState; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  struct tagWND **v9; // r13
  __int16 v10; // si
  struct tagWND *v11; // rbx
  int v12; // ebp
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  HRGN EmptyRgn; // rax

  v2 = (__int64 *)*((_QWORD *)a1 + 5);
  v3 = *((_DWORD *)a1 + 7);
  v4 = 0;
  v5 = 0;
  while ( --v3 >= 0 )
  {
    v12 = *((_DWORD *)v2 + 8);
    v2[12] = 0LL;
    v13 = *v2;
    if ( *v2 )
    {
      PsGetCurrentThreadWin32Thread(a1, a2);
      a1 = *(struct tagSMWP **)(W32GetUserSessionState(v14) + 21056);
      if ( (unsigned __int64)(unsigned __int16)v13 < *((_QWORD *)a1 + 1)
        && ((UserSessionState = W32GetUserSessionState(a1),
             v8 = *(_DWORD *)(W32GetUserSessionState(v7) + 21080) * (unsigned int)(unsigned __int16)v13
                + *(_QWORD *)(UserSessionState + 21072),
             v9 = (struct tagWND **)HMPkheFromPhe(v8),
             v10 = WORD1(v13) & 0x7FFF,
             (WORD1(v13) & 0x7FFF) == *(_WORD *)(v8 + 26))
         || v10 == 0x7FFF
         || !v10 && PsGetCurrentProcessWow64Process(a1))
        && (*(_BYTE *)(v8 + 25) & 1) == 0
        && *(_BYTE *)(v8 + 24) == 1
        && (v11 = *v9) != 0LL
        && (unsigned int)IsStillWindowC((HWND)v2[1], a2) )
      {
        a1 = *(struct tagSMWP **)(W32GetUserSessionState(a1) + 44480);
        if ( *((_QWORD *)a1 + 5) && (v12 & 8) == 0 )
        {
          SpbCheckRect(v11, (struct tagRECT *)(*((_QWORD *)v11 + 5) + 88LL), 1LL);
        }
        ++v4;
        if ( (v12 & 0x80000) != 0 || (v12 & 0x18E7) != 0x1807 )
        {
          v5 = 1;
        }
        if ( (v2[4] & 8) == 0 )
        {
          v17 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
          if ( !*(_DWORD *)(v17 + 2220) )
          {
            PreventInterMonitorBlts((struct tagCVR *)v2);
          }
          *((_DWORD *)v2 + 22) = 0;
          EmptyRgn = (HRGN)CreateEmptyRgn(v17, v16, v18, v19);
          v2[12] = (__int64)EmptyRgn;
          if ( !EmptyRgn || !(unsigned int)SwpCalcVisRgn(v11, EmptyRgn) )
          {
            *((_DWORD *)v2 + 22) = 2;
          }
        }
      }
      else
      {
        *v2 = 0LL;
        *((_DWORD *)v2 + 8) = 6159;
      }
    }
    v2 += 21;
  }
  return v4 & (unsigned int)-(v5 != 0);
}
