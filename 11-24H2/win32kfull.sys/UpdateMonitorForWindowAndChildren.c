/*
 * XREFs of UpdateMonitorForWindowAndChildren
 * Callers:
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserUpdateLayeredWindow
 * Callees:
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateCatHandleNoSecure
 *     UpdateWindowMonitor
 */

__int64 __fastcall UpdateMonitorForWindowAndChildren(struct tagWND **a1, struct tagMONITOR *a2, _QWORD *a3, int a4)
{
  __int64 result; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  struct tagWLDBI *v11; // rsi
  __int64 *i; // r14
  __int64 v13; // rbx
  __int64 v14; // rcx

  result = (__int64)BuildHwndList((struct tagWND *)a1, 1, 0LL, 1);
  v9 = (_QWORD *)result;
  if ( result )
  {
    v11 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)a1, a1[13], (struct tagBWL *)result, 0LL);
    for ( i = v9 + 4; *i != 1; ++i )
    {
      v13 = HMValidateCatHandleNoSecure(*i, v10);
      UpdateWindowMonitor((struct tagWND *)v13, a2);
      if ( a4 )
      {
        if ( !IsTopLevelWindow(v13)
          || (v14 = *(_QWORD *)(v13 + 40), (*(_DWORD *)(v14 + 232) & 0x400) != 0) && (*(_BYTE *)(v14 + 16) & 0xF) != 0 )
        {
          *(_DWORD *)(v13 + 380) |= 0x40000u;
        }
      }
    }
    if ( v11 )
    {
      UpdateWindowPositionsForDpiBoundaryChange(v11, v10);
      FreeListFree(v11);
    }
    if ( a3 )
    {
      *a3 = v9;
    }
    else
    {
      FreeHwndList(v9);
    }
    return 1LL;
  }
  return result;
}
