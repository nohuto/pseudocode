/*
 * XREFs of ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxDW_SendDestroyMessages
 *     xxxSetProcessWindowStation
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     PopAndFreeW32ThreadLock
 */

void __fastcall xxxDisownClipboard(struct tagWND *a1)
{
  struct tagWINDOWSTATION *v2; // rax
  struct tagWINDOWSTATION *v3; // rbx
  __int64 v4; // rax
  int v5; // r8d
  __int64 v6; // rdx
  _OWORD *v7; // r9
  int v8; // ebp
  __int64 v9; // rcx
  int v10; // r10d
  int v11; // eax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = CheckClipboardAccess();
  v3 = v2;
  if ( v2 )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v12, v2);
    xxxSendClipboardMessage(v3, 0x306u);
    v4 = *((_QWORD *)v3 + 16);
    v5 = 0;
    v6 = *((unsigned int *)v3 + 34);
    v7 = (_OWORD *)v4;
    v8 = 0;
    while ( (_DWORD)v6 )
    {
      v9 = *(_QWORD *)(v4 + 8);
      v6 = (unsigned int)(v6 - 1);
      if ( v9 && (v9 != 1 || v5) )
      {
        ++v8;
        *v7 = *(_OWORD *)v4;
        v7[1] = *(_OWORD *)(v4 + 16);
        v7 += 2;
        if ( *(_QWORD *)(v4 + 8) != 1LL && *(_DWORD *)v4 <= 0xDu )
        {
          v10 = 8322;
          if ( _bittest(&v10, *(_DWORD *)v4) )
          {
            v5 = 1;
          }
        }
      }
      v4 += 32LL;
    }
    if ( a1 == *((struct tagWND **)v3 + 14) )
    {
      HMAssignmentUnlock((__int64)v3 + 112);
    }
    if ( v8 != *((_DWORD *)v3 + 34) )
    {
      *((_DWORD *)v3 + 16) |= 0x40u;
      ++*((_DWORD *)v3 + 36);
    }
    v11 = *((_DWORD *)v3 + 16);
    *((_DWORD *)v3 + 34) = v8;
    if ( (v11 & 0x40) != 0 )
    {
      xxxDrawClipboard(v3);
      MungeClipData(v3);
    }
    if ( a1 == *((struct tagWND **)v3 + 14) )
    {
      HMAssignmentUnlock((__int64)v3 + 112);
    }
    if ( v12[2] != -1LL )
    {
      PopAndFreeW32ThreadLock(v12, v6);
    }
  }
}
