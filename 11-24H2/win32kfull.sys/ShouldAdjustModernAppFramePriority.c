/*
 * XREFs of ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ShouldAdjustModernAppFramePriority(const struct tagWND *a1)
{
  __int64 v1; // rdi
  char v2; // bl
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = *((_QWORD *)a1 + 2);
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 1376);
  if ( (v3 & 0x40000) != 0 && (v3 & 0x80000) == 0 && (v3 & 0x100000) == 0 )
  {
    if ( *(_QWORD *)(v1 + 1688) )
    {
      if ( *(const struct tagWND **)(v1 + 1680) == a1 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20080) )
        {
          v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 20080);
          if ( *(_QWORD *)(v1 + 472) == *(_QWORD *)(v5 + 472) )
          {
            return *(_QWORD *)(v1 + 464) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 20080) + 464LL);
          }
        }
      }
    }
  }
  return v2;
}
