/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18026839C
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x180261828 (--$_Try_emplace@AEBK$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180268768 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180268924 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Insert_node(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  _QWORD *v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  ++*(_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)a1;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( *(_QWORD **)a2 == v5 )
  {
    *v5 = a3;
    v5[1] = a3;
    v5[2] = a3;
    *(_BYTE *)(a3 + 24) = 1;
    return a3;
  }
  else
  {
    if ( a2[2] )
    {
      **(_QWORD **)a2 = a3;
      if ( *(_QWORD *)a2 == *v5 )
        *v5 = a3;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)a2 + 16LL) = a3;
      if ( *(_QWORD *)a2 == v5[2] )
        v5[2] = a3;
    }
    v4 = a3;
    while ( !*(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) )
    {
      if ( *(_QWORD *)(v4 + 8) == **(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 16LL);
        if ( *(_BYTE *)(v6 + 24) )
        {
          if ( v4 == *(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL) )
          {
            v4 = *(_QWORD *)(v4 + 8);
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
              a1,
              v4);
          }
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
            a1,
            *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL));
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          v4 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
        }
      }
      else
      {
        v7 = **(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL);
        if ( *(_BYTE *)(v7 + 24) )
        {
          if ( v4 == **(_QWORD **)(v4 + 8) )
          {
            v4 = *(_QWORD *)(v4 + 8);
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
              a1,
              v4);
          }
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
            a1,
            *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL));
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          v4 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
        }
      }
    }
    *(_BYTE *)(v5[1] + 24LL) = 1;
    return a3;
  }
}
