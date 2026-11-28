/*
 * XREFs of ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x180145C00
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWaitTask@@AEAA@W4CURSORID@@@Z @ 0x180145CB0 (--0CWaitTask@@AEAA@W4CURSORID@@@Z.c)
 *     ?_Init@CWaitTask@@AEAAJXZ @ 0x180145D14 (-_Init@CWaitTask@@AEAAJXZ.c)
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x180145E14 (-Release@CWaitTask@@QEAAKXZ.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x18018CBD0 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Start(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v5; // ebp
  void *v6; // rax
  CWaitTask *v7; // rax
  CWaitTask *v8; // rsi

  v2 = 0;
  if ( a2 )
    ++*(_DWORD *)(a1 + 28);
  else
    ++*(_DWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) )
  {
    CWaitTask::SetCursor(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24) == 0);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = -2147024882;
    v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = (CWaitTask *)CWaitTask::CWaitTask(v6, a2);
      v8 = v7;
      if ( v7 )
      {
        v5 = CWaitTask::_Init(v7);
        if ( v5 < 0 )
          CWaitTask::Release(v8);
        else
          *(_QWORD *)(a1 + 16) = v8;
      }
    }
    return (unsigned int)v5;
  }
  return v2;
}
