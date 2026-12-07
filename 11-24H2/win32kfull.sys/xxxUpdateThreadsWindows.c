/*
 * XREFs of ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     xxxUpdateWindows
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 */

void __fastcall xxxUpdateThreadsWindows(struct tagTHREADINFO *a1, struct tagWND *a2, HRGN a3)
{
  struct tagWND *v4; // rbx
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // rdx
  __int64 v8; // rdi
  struct tagWND *v9; // rcx
  __int64 v10; // rax
  ULONG_PTR BugCheckParameter3; // [rsp+20h] [rbp-18h] BYREF
  struct tagWND *v12; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v6 = PtiCurrent((__int64)a1, (__int64)a2);
  v8 = 0LL;
  BugCheckParameter3 = *((_QWORD *)v6 + 57);
  *((_QWORD *)v6 + 57) = &BugCheckParameter3;
  v12 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      v12 = v4;
      HMLockObject((__int64)v4);
      if ( v8 )
      {
        HMUnlockObject(v8);
      }
      v7 = (struct tagTHREADINFO *)*((_QWORD *)v4 + 2);
      if ( v7 == a1 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 24LL) & 0x20) != 0 )
        {
          v9 = v4;
          while ( 1 )
          {
            v9 = (struct tagWND *)*((_QWORD *)v9 + 11);
            if ( !v9 )
            {
              break;
            }
            if ( *((struct tagTHREADINFO **)v9 + 2) == v7 )
            {
              v10 = *((_QWORD *)v9 + 5);
              if ( *(_QWORD *)(v10 + 136) || (*(_BYTE *)(v10 + 17) & 0x10) != 0 )
              {
                goto LABEL_6;
              }
            }
          }
        }
        xxxUpdateWindow2((struct tagTHREADINFO **)v4, 1LL);
      }
      else
      {
        xxxUpdateOtherThreadsWindows((struct tagWND **)v4, a3);
      }
LABEL_6:
      v4 = (struct tagWND *)*((_QWORD *)v4 + 11);
      if ( !v4 )
      {
        break;
      }
      v8 = (__int64)v12;
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, (__int64)v7);
}
