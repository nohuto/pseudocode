/*
 * XREFs of ?CleanupPvtData@@YAXPEAVPFF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall CleanupPvtData(struct PFF *a1)
{
  __int64 SessionState; // rax
  unsigned int CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1);
  SEMOBJ<17>::SEMOBJ<17>(&v7, *(_QWORD *)(SessionState + 96) + 4872LL);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v5 = *((_QWORD *)a1 + 19);
  v6 = v5;
  if ( v5 )
  {
    v4 = *(unsigned int *)(v5 + 8);
    if ( (v4 & 4) != 0 && *(_DWORD *)(v5 + 12) == CurrentThreadId )
    {
      *((_QWORD *)a1 + 19) = *(_QWORD *)(v5 + 16);
LABEL_10:
      Win32FreePool((void *)v5);
    }
    else
    {
      while ( 1 )
      {
        v5 = *(_QWORD *)(v5 + 16);
        if ( !v5 )
        {
          break;
        }
        if ( (*(_DWORD *)(v5 + 8) & 4) != 0 && *(_DWORD *)(v5 + 12) == CurrentThreadId )
        {
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v5 + 16);
          goto LABEL_10;
        }
        v6 = v5;
      }
    }
  }
  SEMOBJ<17>::vUnlock(&v7, v4);
}
