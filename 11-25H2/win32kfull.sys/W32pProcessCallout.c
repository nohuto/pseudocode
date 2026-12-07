/*
 * XREFs of W32pProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     FreeW32Process
 *     GreIsCurrentProcessSystemCritical
 */

__int64 __fastcall W32pProcessCallout(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  bool v5; // bp
  int IsCurrentProcessSystemCritical; // eax
  int v7; // edx
  int v8; // eax
  int v9; // edi
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 ThreadWin32Thread; // rax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int W32ProcessImpl; // ebp
  __int64 ProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v5 = 1;
  IsCurrentProcessSystemCritical = GreIsCurrentProcessSystemCritical(a1, a2);
  v7 = *(_DWORD *)(a1 + 24) & 1;
  if ( IsCurrentProcessSystemCritical )
  {
    if ( v7 )
    {
      W32ProcessImpl = AllocateW32ProcessImpl(v2);
      v14 = W32ProcessImpl;
      if ( W32ProcessImpl < 0 )
      {
        return v14;
      }
      ProcessWin32Process = PsGetProcessWin32Process(v2);
      LOBYTE(v18) = 1;
      v19 = ProcessWin32Process;
      *(_DWORD *)(ProcessWin32Process + 276) |= 0xC0u;
      v14 = GdiProcessCallout(ProcessWin32Process, v18);
      if ( (v14 & 0x80000000) == 0 || W32ProcessImpl == 1073741851 )
      {
        return v14;
      }
      v15 = v19;
    }
    else
    {
      ThreadWin32Thread = PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, ThreadWin32Thread);
      }
      v14 = GdiProcessCallout(0LL, 0LL);
      v15 = PsGetProcessWin32Process(v2);
    }
    FreeW32Process(v15, 0);
    return v14;
  }
  if ( v7 )
  {
    v8 = AllocateW32ProcessImpl(v2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v5 = v8 != 1073741851;
      v4 = PsGetProcessWin32Process(v2);
      result = xxxUserProcessCallout(v4, a1);
      v9 = result;
      if ( (_DWORD)result == 1073741851 )
      {
        return result;
      }
      if ( (int)result >= 0 )
      {
        LOBYTE(v11) = 1;
        v9 = GdiProcessCallout(v4, v11);
        if ( v9 < 0 )
        {
          xxxUserProcessCallout(v4, 0LL);
        }
        else
        {
          LOBYTE(v12) = 1;
          v9 = DCompositionProcessCallout(v4, v12);
          if ( v9 < 0 )
          {
            xxxUserProcessCallout(v4, 0LL);
            GdiProcessCallout(v4, 0LL);
          }
        }
      }
    }
  }
  else
  {
    v4 = PsGetProcessWin32Process(v2);
    xxxUserProcessCallout(v4, 0LL);
    DCompositionProcessCallout(v4, 0LL);
    GdiProcessCallout(v4, 0LL);
    v9 = 0;
  }
  if ( (*(_DWORD *)(a1 + 24) & 1) == 0 || v9 < 0 )
  {
    if ( v4 )
    {
      GdiUnmapGDIW32PIDLockedBitmaps(v4);
      if ( v5 )
      {
        FreeW32Process(v4, 1);
      }
    }
  }
  return (unsigned int)v9;
}
