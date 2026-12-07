/*
 * XREFs of ?TrackBackground@@YAHPEAUtagWINDOWPOS@@PEAUtagWND@@1111@Z
 * Callers:
 *     ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 * Callees:
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsLastTopMostWindow@@YAHPEBUtagWND@@@Z
 *     CalcForegroundInsertAfter
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetLastTopMostWindow
 */

__int64 __fastcall TrackBackground(
        struct tagWINDOWPOS *a1,
        struct tagWND *a2,
        struct tagWND *a3,
        HWND *LastTopMostWindow,
        struct tagWND *a5,
        struct tagWND *a6)
{
  HWND v6; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rcx

  v6 = 0LL;
  if ( a3 )
  {
    if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
      || !LastTopMostWindow
      || (v12 = *(_BYTE *)(*((_QWORD *)a2 + 5) + 19LL) & 4 ^ (*(unsigned __int8 *)(*((_QWORD *)a2 + 5) + 24LL) >> 1) & 4u,
          (v12 & 0xFFFFFFFC) == 0) )
    {
      if ( *((_QWORD *)a2 + 2) != *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20080) )
      {
        v14 = *(_BYTE *)(*((_QWORD *)a3 + 5) + 19LL) & 4 ^ (*(unsigned __int8 *)(*((_QWORD *)a3 + 5) + 24LL) >> 1) & 4u;
        if ( (v14 & 0xFFFFFFFC) != 0 && (*(_BYTE *)(*((_QWORD *)a2 + 5) + 24LL) & 8) == 0 )
        {
          if ( !LastTopMostWindow )
          {
            LastTopMostWindow = (HWND *)CalcForegroundInsertAfter((__int64 *)a2);
            if ( !LastTopMostWindow )
            {
LABEL_20:
              a1->hwndInsertAfter = v6;
              return 1LL;
            }
          }
          if ( !a6
            || *(_QWORD *)(*((_QWORD *)a2 + 2) + 472LL) != *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064)
            || !(unsigned int)IsLastTopMostWindow((const struct tagWND *)LastTopMostWindow) )
          {
            if ( (unsigned int)IsLastTopMostWindow((const struct tagWND *)LastTopMostWindow)
              || a5 != GetRootOwner(a2)
              || (v17 = *((_QWORD *)a5 + 2), !*(_QWORD *)(v17 + 1680))
              || (v19 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20064), *(_QWORD *)(v17 + 472) != v19)
              || a5 != *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v19, v18) + 20064) + 144LL)
              || (LastTopMostWindow = (HWND *)GetLastTopMostWindow((__int64)a2)) != 0LL )
            {
              v6 = *LastTopMostWindow;
            }
            goto LABEL_20;
          }
        }
      }
    }
  }
  return 0LL;
}
