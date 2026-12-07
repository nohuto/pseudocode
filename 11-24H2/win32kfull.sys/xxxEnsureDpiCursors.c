/*
 * XREFs of ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 * Callers:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?EnsureDpiCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@@Z
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 *     ?LinkDpiCursor@@YAXPEAUtagCURSOR@@0I@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 *     xxxClientCopyImage
 *     xxxClientLoadImage
 */

void __fastcall xxxEnsureDpiCursors(struct tagCURSOR *a1, struct _UNICODE_STRING *a2, unsigned int a3)
{
  struct tagCURSOR *v3; // rdi
  INT v4; // r15d
  int v5; // r12d
  __int64 v6; // rbp
  __int64 i; // r13
  __int64 v8; // rsi
  CPushLock *v9; // rbx
  INT v10; // esi
  char v11; // r14
  INT v12; // edx
  INT v13; // ebx
  INT v14; // eax
  __int64 v15; // rdx
  __int64 Image; // rax
  struct tagCURSOR *v17; // rbx
  int v18; // edx
  struct tagCURSOR *v19; // rcx
  __int64 v20; // rdx
  __int64 v23; // [rsp+98h] [rbp+20h]

  v3 = a1;
  if ( a2 || (*((_DWORD *)a1 + 20) & 8) == 0 )
  {
    if ( a1 )
    {
      if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
      {
        a1 = (struct tagCURSOR *)**((_QWORD **)a1 + 12);
      }
      v4 = *((_DWORD *)a1 + 35);
      v5 = *((_DWORD *)a1 + 36);
    }
    else
    {
      v5 = 0;
      v4 = 0;
    }
    v6 = 0LL;
    for ( i = 5LL; i; --i )
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(a1) + 37536);
      v9 = (CPushLock *)(v8 + 64);
      W32AcquirePushLockShared((PULONG_PTR)(v8 + 64));
      if ( *(_DWORD *)(v8 + v6 + 24) )
      {
        v10 = *(_DWORD *)(v8 + v6 + 28);
        if ( v10 )
        {
          v11 = 1;
          goto LABEL_11;
        }
      }
      else
      {
        v10 = 0;
      }
      v11 = 0;
LABEL_11:
      CPushLock::ReleaseLock(v9);
      if ( v11 && !FindDPICursor(v3, v10) )
      {
        v23 = *((_QWORD *)v3 + 11);
        v13 = EngMulDiv(v4, v12, *((_DWORD *)v3 + 19));
        v14 = EngMulDiv(v5 / 2, v10, *((_DWORD *)v3 + 19));
        v15 = a3;
        if ( a2 )
        {
          LODWORD(v15) = a3 | 0x40000;
          Image = xxxClientLoadImage((char **)a2, v15, 2u, v13, v14, a3 | 0x40000);
        }
        else
        {
          Image = (__int64)xxxClientCopyImage(*(_QWORD *)v3, 2LL, v13, v14, a3 | 0x40000);
        }
        v17 = (struct tagCURSOR *)Image;
        if ( Image )
        {
          if ( *(_QWORD *)(Image + 40)
            || *(_QWORD *)(Image + 48) != Image
            || (*(_DWORD *)(Image + 80) & 0x2000) != 0
            || FindDPICursor(v3, v10)
            || *((_QWORD *)v3 + 11) != v23
            || FindDPICursor(v19, v18) )
          {
            _DestroyCursor(v17, 0);
          }
          else
          {
            v20 = *((_QWORD *)v3 + 3);
            if ( v20 )
            {
              if ( (*((_DWORD *)v3 + 20) & 0x200) == 0 )
              {
                HMChangeOwnerProcess((__int64)v17, *(_QWORD *)(v20 + 336));
              }
            }
            LinkDpiCursor(v3, v17, v10);
            InputTraceLogging::Cursor::EnsureDpiCursor((unsigned __int64)v17);
            zzzFixupGlobalCursorWhenChanged(v3);
          }
        }
      }
      v6 += 8LL;
    }
  }
}
