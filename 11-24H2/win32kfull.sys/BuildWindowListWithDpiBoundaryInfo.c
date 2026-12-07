/*
 * XREFs of ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     UpdateMonitorForWindowAndChildren
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 */

struct tagWLDBI *__fastcall BuildWindowListWithDpiBoundaryInfo(
        struct tagWND *a1,
        struct tagWND *a2,
        struct tagBWL *a3,
        int *a4)
{
  __int64 v4; // rbx
  unsigned __int8 v5; // di
  char v6; // r12
  int *v7; // r15
  struct tagBWL *v8; // rsi
  struct tagWND *v9; // r13
  __int64 *v11; // r14
  __int64 v12; // rax
  __int64 *v13; // r15
  __int64 v14; // rax
  struct tagWND *v15; // rdi
  __int64 v16; // r9
  __int16 v17; // r8
  char v18; // dl
  __int64 v20; // rax
  _DWORD *v21; // rbx
  struct tagWND *v22; // r9
  __int64 v23; // rax
  const struct tagWND *v24; // r9
  int v25; // eax
  __int128 v26; // [rsp+20h] [rbp-58h] BYREF
  __int128 v27; // [rsp+30h] [rbp-48h]
  char v28; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+90h] [rbp+18h] BYREF
  int *v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v29 = 0LL;
  v28 = 0;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  if ( a3 || (v8 = BuildHwndList(a1, 1, 0LL, 1), v6 = 1, v8) )
  {
    v11 = (__int64 *)((char *)v8 + 32);
    v12 = *((_QWORD *)v8 + 4);
    if ( v12 != 1 )
    {
      v13 = &v29;
      do
      {
        LOBYTE(a2) = 1;
        v14 = HMValidateHandleNoSecure(v12, (__int64)a2);
        v15 = (struct tagWND *)v14;
        if ( v14 && *(_QWORD *)(v14 + 104) && v9 && !IsTopLevelWindow(v14) )
        {
          v17 = (*(_DWORD *)(*((_QWORD *)v15 + 5) + 288LL) >> 8) & 0x1FF;
          v18 = v17 != ((*(_DWORD *)(*(_QWORD *)(v16 + 40) + 288LL) >> 8) & 0x1FF);
          if ( v15 == a1 )
          {
            v18 |= v17 != ((*(_DWORD *)(*((_QWORD *)v9 + 5) + 288LL) >> 8) & 0x1FF);
          }
          if ( v18 )
          {
            v20 = Win32AllocPoolZInit(32LL, 1819767637LL);
            v21 = (_DWORD *)v20;
            if ( v20 )
            {
              *v13 = v20;
              v13 = (__int64 *)v20;
              *(_QWORD *)v20 = 0LL;
              *(_QWORD *)(v20 + 8) = *(_QWORD *)v15;
              if ( v15 == a1 )
              {
                v22 = v9;
                v28 = 1;
              }
              else
              {
                v22 = (struct tagWND *)*((_QWORD *)v15 + 13);
              }
              *(_DWORD *)(v20 + 28) = v15 == a1;
              v23 = *((_QWORD *)v15 + 5);
              v26 = *(_OWORD *)(*((_QWORD *)v22 + 5) + 104LL);
              v27 = *(_OWORD *)(v23 + 88);
              if ( IsDpiBoundaryBetweenWindows(v15, v22) )
              {
                LogicalToPhysicalInPlaceRectWithSubpixel(v24, (int *)&v26, 0LL);
                PhysicalToLogicalInPlaceRectWithSubpixel(v15, (int *)&v26, 0LL);
                v25 = 1;
              }
              else
              {
                v25 = 0;
              }
              v21[6] = v25;
              v21[4] = v27 - v26;
              v21[5] = DWORD1(v27) - DWORD1(v26);
            }
          }
        }
        v12 = *++v11;
      }
      while ( *v11 != 1 );
      v4 = v29;
      v7 = v30;
      v5 = v28;
    }
    if ( v6 )
    {
      FreeHwndList(v8);
    }
  }
  if ( v7 )
  {
    *v7 = v5;
  }
  return (struct tagWLDBI *)v4;
}
