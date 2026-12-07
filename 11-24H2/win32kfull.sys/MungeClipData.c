/*
 * XREFs of ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     xxxCloseClipboard
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _ConvertMemHandle
 *     HMValidateHandleNoRip
 */

void __fastcall MungeClipData(struct tagWINDOWSTATION *a1)
{
  struct tagCLIP *ClipFormat; // r14
  struct tagCLIP *v3; // rsi
  struct tagCLIP *v4; // rax
  struct tagCLIP *v5; // rbp
  struct tagCLIP *v6; // rbx
  struct tagCLIP *v7; // rbp
  struct tagCLIP *v8; // rax
  __int64 v9; // rcx
  struct tagCLIP *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagCLIP *v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  void *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // [rsp+58h] [rbp+10h] BYREF

  ClipFormat = FindClipFormat(a1, 1u, 1);
  v3 = FindClipFormat(a1, 7u, 1);
  v4 = FindClipFormat(a1, 0xDu, 1);
  v5 = v4;
  if ( ClipFormat || v3 || v4 )
  {
    if ( !FindClipFormat(a1, 0x10u, 1) )
    {
      v15 = *((_QWORD *)PtiCurrent(v12, v11) + 60);
      if ( v15 )
      {
        v21 = *(unsigned __int16 *)(v15 + 40);
        v17 = (void *)ConvertMemHandle(&v21, 4u, v16);
        v18 = (__int64)v17;
        if ( v17 )
        {
          if ( !(unsigned int)InternalSetClipboardData(a1, 0x10u, v17, 0, 1) )
          {
            LOBYTE(v19) = 6;
            v20 = HMValidateHandleNoRip(v18, v19);
            if ( v20 )
            {
              HMUnlockDestroyObject(v20);
            }
          }
        }
      }
    }
    if ( !ClipFormat )
    {
      InternalSetClipboardData(a1, 1u, (void *)1, 0, 1);
    }
    if ( !v3 )
    {
      InternalSetClipboardData(a1, 7u, (void *)1, 0, 1);
    }
    if ( !v5 )
    {
      InternalSetClipboardData(a1, 0xDu, (void *)1, 0, 1);
    }
  }
  if ( !FindClipFormat(a1, 3u, 1) )
  {
    v13 = FindClipFormat(a1, 0xEu, 1);
    if ( v13 )
    {
      v14 = 3;
LABEL_29:
      InternalSetClipboardData(a1, v14, (void *)((*((_QWORD *)v13 + 1) != 0LL) + 3LL), 0, 1);
      goto LABEL_6;
    }
  }
  if ( !FindClipFormat(a1, 0xEu, 1) )
  {
    v13 = FindClipFormat(a1, 3u, 1);
    if ( v13 )
    {
      v14 = 14;
      goto LABEL_29;
    }
  }
LABEL_6:
  v6 = FindClipFormat(a1, 2u, 1);
  v7 = FindClipFormat(a1, 8u, 1);
  v8 = FindClipFormat(a1, 0x11u, 1);
  v10 = v8;
  if ( !v6 )
  {
    if ( !v7 && !v8 )
    {
      return;
    }
    InternalSetClipboardData(a1, 2u, (void *)2, 0, 1);
  }
  if ( !v7 )
  {
    InternalSetClipboardData(a1, 8u, (void *)2, 0, 1);
  }
  if ( !v10 )
  {
    InternalSetClipboardData(a1, 0x11u, (void *)2, 0, 1);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 7004LL) & 1) != 0 && !FindClipFormat(a1, 9u, 1) )
  {
    if ( v7 || v10 )
    {
      InternalSetClipboardData(a1, 9u, (void *)2, 0, 1);
    }
    else
    {
      PasteScreenPalette(a1);
    }
  }
}
