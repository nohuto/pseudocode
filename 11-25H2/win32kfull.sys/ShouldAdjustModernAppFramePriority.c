/*
 * XREFs of ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ShouldAdjustModernAppFramePriority(const struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v4 = *(_QWORD *)(v2 + 1376);
  if ( (v4 & 0x40000) != 0 && (v4 & 0x80000) == 0 && (v4 & 0x100000) == 0 )
  {
    if ( *(_QWORD *)(v2 + 1688) )
    {
      if ( *(const struct tagWND **)(v2 + 1680) == a1 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20080) )
        {
          v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20080);
          if ( *(_QWORD *)(v2 + 472) == *(_QWORD *)(v8 + 472) )
          {
            return *(_QWORD *)(v2 + 464) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 20080) + 464LL);
          }
        }
      }
    }
  }
  return v3;
}
