/*
 * XREFs of ?CleanupPvtData@@YAXPEAVPFF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall CleanupPvtData(struct PFF *a1, int a2)
{
  __int64 SessionState; // rax
  unsigned int CurrentThreadId; // eax
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState((_DWORD)a1, a2);
  SEMOBJ<17>::SEMOBJ<17>(&v8, *(_QWORD *)(SessionState + 96) + 4872LL);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v6 = *((_QWORD *)a1 + 19);
  v7 = v6;
  if ( v6 )
  {
    v5 = *(_DWORD *)(v6 + 8);
    if ( (v5 & 4) != 0 && *(_DWORD *)(v6 + 12) == CurrentThreadId )
    {
      *((_QWORD *)a1 + 19) = *(_QWORD *)(v6 + 16);
LABEL_10:
      Win32FreePool((void *)v6);
    }
    else
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(v6 + 16);
        if ( !v6 )
        {
          break;
        }
        if ( (*(_DWORD *)(v6 + 8) & 4) != 0 && *(_DWORD *)(v6 + 12) == CurrentThreadId )
        {
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v6 + 16);
          goto LABEL_10;
        }
        v7 = v6;
      }
    }
  }
  SEMOBJ<17>::vUnlock(&v8, v5);
}
