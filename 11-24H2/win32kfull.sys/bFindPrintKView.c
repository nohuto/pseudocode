/*
 * XREFs of ?bFindPrintKView@@YAH_KKPEAPEAU_FONTFILE_PRINTKVIEW@@@Z
 * Callers:
 *     ?pchTranslate@RFONTOBJ@@QEAAPEADPEBD@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BH@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall bFindPrintKView(__int64 a1, int a2, struct _FONTFILE_PRINTKVIEW **a3)
{
  __int64 v6; // rbx
  __int64 i; // rax
  __int64 v8; // rbx
  struct _GRETHREAD *v9; // rax
  bool v10; // zf
  __int64 v12; // rbx
  struct _GRETHREAD *v13; // rax
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<23>::SEMOBJ<23>(&v14, v6 + 4872);
  for ( i = *(_QWORD *)(v6 + 24032); i; i = *(_QWORD *)(i + 32) )
  {
    if ( *(_QWORD *)i == a1 && *(_DWORD *)(i + 8) == a2 )
    {
      v8 = v14;
      *a3 = (struct _FONTFILE_PRINTKVIEW *)i;
      if ( v8 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"PrintKView", v8);
        v9 = GreGetCurrentThreadCrossSessionCheck();
        if ( v9 )
        {
          v10 = (*(_QWORD *)v9 & 0xFFFFFFFFFF7FFFFFuLL) == 0;
          *(_QWORD *)v9 &= ~0x800000uLL;
          if ( v10 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v8);
      }
      return 1LL;
    }
  }
  v12 = v14;
  if ( v14 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PrintKView", v14);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    if ( v13 )
    {
      v10 = (*(_QWORD *)v13 & 0xFFFFFFFFFF7FFFFFuLL) == 0;
      *(_QWORD *)v13 &= ~0x800000uLL;
      if ( v10 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v12);
  }
  return 0LL;
}
