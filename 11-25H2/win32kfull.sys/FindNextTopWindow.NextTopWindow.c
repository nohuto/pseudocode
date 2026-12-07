/*
 * XREFs of ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 * Callers:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 *     xxxMenuWindowProc
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckTopLevelOnly
 *     _anonymous_namespace_::GNT_NextTopScan
 *     _anonymous_namespace_::NTW_GetNextTop
 *     _anonymous_namespace_::NTW_GetPrevTop
 *     _GetDesktopWindow
 *     SkipWindowOnMonitor
 */

struct tagWND *__fastcall FindNextTopWindow::NextTopWindow(__int64 a1, __int64 a2, char a3)
{
  struct tagTHREADINFO *v6; // rsi
  char v7; // r13
  struct tagWND *v8; // r14
  __int64 i; // rdi
  struct tagWND *v10; // rbx
  struct tagWND *v11; // r15
  __int64 PrevTop; // rax
  __int64 DesktopWindow; // rax
  __int64 v14; // rdx
  char *v15; // rdx
  unsigned __int8 v16; // r8
  int v17; // edx
  int v18; // eax
  char v20[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 TopScan; // [rsp+60h] [rbp+8h]

  v21 = 0LL;
  v20[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20);
  v6 = PtiCurrent();
  v7 = 0;
  v8 = 0LL;
  TopScan = anonymous_namespace_::GNT_NextTopScan((__int64)v6, 0LL, 0LL);
  if ( a1 )
  {
    i = anonymous_namespace_::CheckTopLevelOnly(a1);
    v10 = (struct tagWND *)i;
    if ( i )
    {
      a2 = anonymous_namespace_::CheckTopLevelOnly(a2);
      goto LABEL_8;
    }
    if ( v20[0] )
    {
      --*(_DWORD *)(v21 + 28);
    }
    return 0LL;
  }
  for ( i = anonymous_namespace_::GNT_NextTopScan((__int64)v6, 0LL, 0LL); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_WORD *)(*(_QWORD *)(i + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      break;
    }
  }
  v10 = (struct tagWND *)i;
  if ( !i )
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
    return 0LL;
  }
  while ( 1 )
  {
    if ( v10 != (struct tagWND *)a2 )
    {
      v15 = (char *)*((_QWORD *)v10 + 5);
      if ( (v15[31] & 0x18) == 0x10
        && ((unsigned __int8)~((unsigned __int8)v15[31] >> 5) & (unsigned __int8)~((unsigned __int8)v15[27] >> 3) & 1) != 0
        && ((a3 & 2) == 0 || v15[24] >= 0) )
      {
        v16 = v15[233];
        v17 = (v16 >> 4) & 2 | 1;
        if ( (v16 & 0x40) == 0 )
        {
          v17 = (v16 >> 4) & 2;
        }
        v18 = v17 | 1;
        if ( (v16 & 0x80u) == 0 )
        {
          v18 = v17;
        }
        if ( !v18 && ((a3 & 4) == 0 || !(unsigned int)SkipWindowOnMonitor(v10)) )
        {
          break;
        }
      }
    }
LABEL_8:
    v11 = v10;
    if ( (a3 & 1) != 0 )
    {
      PrevTop = anonymous_namespace_::NTW_GetPrevTop((__int64)v6, (__int64)v10);
    }
    else
    {
      PrevTop = anonymous_namespace_::NTW_GetNextTop((__int64)v6, (__int64)v10);
    }
    v10 = (struct tagWND *)PrevTop;
    if ( PrevTop != i )
    {
      if ( PrevTop == TopScan )
      {
        if ( v7 )
        {
          goto LABEL_27;
        }
        v7 = 1;
      }
      if ( PrevTop )
      {
        GetDesktopWindow(i);
        DesktopWindow = GetDesktopWindow((__int64)v10);
        if ( v14 == DesktopWindow && v11 != v10 )
        {
          continue;
        }
      }
    }
    goto LABEL_27;
  }
  v8 = v10;
LABEL_27:
  if ( v20[0] )
  {
    --*(_DWORD *)(v21 + 28);
  }
  return v8;
}
