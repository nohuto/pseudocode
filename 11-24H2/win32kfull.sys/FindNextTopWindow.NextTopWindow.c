/*
 * XREFs of ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 * Callers:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 *     xxxMenuWindowProc
 * Callees:
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckTopLevelOnly
 *     _anonymous_namespace_::GNT_NextTopScan
 *     _anonymous_namespace_::NTW_GetNextTop
 *     _anonymous_namespace_::NTW_GetPrevTop
 *     _GetDesktopWindow
 *     SkipWindowOnMonitor
 */

struct tagWND *__fastcall FindNextTopWindow::NextTopWindow(AtomicExecutionCheck *a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // r15
  struct tagWND *v12; // r14
  __int64 i; // rdi
  struct tagWND *v14; // rbx
  struct tagWND *v15; // rbp
  __int64 PrevTop; // rax
  char v17; // r8
  __int64 DesktopWindow; // rax
  __int64 v19; // rdx
  char *v20; // rdx
  unsigned __int8 v21; // r8
  int v22; // edx
  int v23; // eax
  char v25[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+28h] [rbp-40h]
  char v27; // [rsp+70h] [rbp+8h]
  __int64 TopScan; // [rsp+88h] [rbp+20h]

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  v26 = CurrentThreadWin32Thread;
  v25[0] = 1;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v27 = 0;
  v11 = PtiCurrent(v10, v9);
  v12 = 0LL;
  TopScan = anonymous_namespace_::GNT_NextTopScan((__int64)v11, 0LL, 0LL);
  if ( a1 )
  {
    i = anonymous_namespace_::CheckTopLevelOnly((__int64)a1);
    v14 = (struct tagWND *)i;
    if ( i )
    {
      a2 = anonymous_namespace_::CheckTopLevelOnly(a2);
      goto LABEL_8;
    }
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    return 0LL;
  }
  for ( i = anonymous_namespace_::GNT_NextTopScan((__int64)v11, 0LL, 0LL); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_WORD *)(*(_QWORD *)(i + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      break;
    }
  }
  v14 = (struct tagWND *)i;
  if ( !i )
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
    return 0LL;
  }
  while ( 1 )
  {
    if ( v14 != (struct tagWND *)a2 )
    {
      v20 = (char *)*((_QWORD *)v14 + 5);
      if ( (v20[31] & 0x18) == 0x10
        && ((unsigned __int8)~((unsigned __int8)v20[31] >> 5) & (unsigned __int8)~((unsigned __int8)v20[27] >> 3) & 1) != 0
        && ((a3 & 2) == 0 || v20[24] >= 0) )
      {
        v21 = v20[233];
        v22 = (v21 >> 4) & 2 | 1;
        if ( (v21 & 0x40) == 0 )
        {
          v22 = (v21 >> 4) & 2;
        }
        v23 = v22 | 1;
        if ( (v21 & 0x80u) == 0 )
        {
          v23 = v22;
        }
        if ( !v23 && ((a3 & 4) == 0 || !(unsigned int)SkipWindowOnMonitor(v14)) )
        {
          break;
        }
      }
    }
LABEL_8:
    v15 = v14;
    if ( (a3 & 1) != 0 )
    {
      PrevTop = anonymous_namespace_::NTW_GetPrevTop((__int64)v11, (__int64)v14);
    }
    else
    {
      PrevTop = anonymous_namespace_::NTW_GetNextTop((__int64)v11, (__int64)v14);
    }
    v14 = (struct tagWND *)PrevTop;
    v17 = 1;
    if ( PrevTop != i )
    {
      if ( PrevTop == TopScan )
      {
        if ( v27 )
        {
          goto LABEL_27;
        }
        v27 = 1;
      }
      if ( PrevTop )
      {
        GetDesktopWindow(i);
        DesktopWindow = GetDesktopWindow((__int64)v14);
        if ( v19 == DesktopWindow && v15 != v14 )
        {
          continue;
        }
      }
    }
    goto LABEL_27;
  }
  v12 = v14;
  v17 = 1;
LABEL_27:
  if ( v17 )
  {
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
  return v12;
}
