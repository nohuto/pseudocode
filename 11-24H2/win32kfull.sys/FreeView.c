/*
 * XREFs of ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 * Callers:
 *     FreeDesktop
 *     UnmapDesktop
 * Callees:
 *     __security_check_cookie
 *     GetDesktopView
 */

void __fastcall FreeView(PRKPROCESS PROCESS, struct tagDESKTOP *a2)
{
  __int64 ProcessWin32Process; // rax
  __int64 v5; // rbx
  int v6; // ebp
  _QWORD *DesktopView; // rsi
  _QWORD **v8; // rbx
  _QWORD *i; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  if ( PROCESS )
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)PROCESS);
    v5 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
    if ( v5 )
    {
      memset(&ApcState, 0, sizeof(ApcState));
      if ( (unsigned int)PsGetProcessSessionIdEx((__int64)PROCESS) == *(_DWORD *)a2 )
      {
        v6 = 0;
      }
      else
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v6 = 1;
      }
      DesktopView = GetDesktopView(v5, (__int64)a2);
      if ( DesktopView )
      {
        PsGetProcessSessionIdEx((__int64)PROCESS);
        MmUnmapViewOfSection((__int64)PROCESS, DesktopView[2]);
        v8 = (_QWORD **)(v5 + 704);
        for ( i = *v8; i; i = (_QWORD *)*i )
        {
          if ( i == DesktopView )
          {
            break;
          }
          v8 = (_QWORD **)i;
        }
        *v8 = (_QWORD *)*DesktopView;
        Win32FreePool(DesktopView);
      }
      if ( v6 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
}
