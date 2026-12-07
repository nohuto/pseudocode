/*
 * XREFs of ?bAddPrintKView@@YAH_KPEAXK0PEAU_FONTFILE_PRINTKVIEW@@@Z
 * Callers:
 *     ?pchTranslate@RFONTOBJ@@QEAAPEADPEBD@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BH@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall bAddPrintKView(__int64 a1, void *a2, int a3, __int64 a4, struct _FONTFILE_PRINTKVIEW *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  struct _GRETHREAD *v12; // rax
  bool v13; // zf
  __int64 v15; // rbx
  struct _GRETHREAD *v16; // rax
  __int64 v17[3]; // [rsp+20h] [rbp-18h] BYREF

  v9 = *(_QWORD *)(W32GetSessionState(a1, (_DWORD)a2) + 96);
  SEMOBJ<23>::SEMOBJ<23>(v17, v9 + 4872);
  if ( a5 )
  {
    *((_QWORD *)a5 + 2) = a2;
LABEL_5:
    v11 = v17[0];
    if ( v17[0] )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"PrintKView", v17[0]);
      v12 = GreGetCurrentThreadCrossSessionCheck();
      if ( v12 )
      {
        v13 = (*(_QWORD *)v12 & 0xFFFFFFFFFF7FFFFFuLL) == 0;
        *(_QWORD *)v12 &= ~0x800000uLL;
        if ( v13 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v11);
    }
    return 1LL;
  }
  v10 = Win32AllocPoolZInit(40LL, 1886221383LL);
  if ( v10 )
  {
    *(_QWORD *)v10 = a1;
    *(_QWORD *)(v10 + 16) = a2;
    *(_DWORD *)(v10 + 8) = a3;
    *(_DWORD *)(v10 + 12) = 1;
    *(_QWORD *)(v10 + 24) = a4;
    *(_QWORD *)(v10 + 32) = *(_QWORD *)(v9 + 24032);
    *(_QWORD *)(v9 + 24032) = v10;
    goto LABEL_5;
  }
  v15 = v17[0];
  if ( v17[0] )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PrintKView", v17[0]);
    v16 = GreGetCurrentThreadCrossSessionCheck();
    if ( v16 )
    {
      v13 = (*(_QWORD *)v16 & 0xFFFFFFFFFF7FFFFFuLL) == 0;
      *(_QWORD *)v16 &= ~0x800000uLL;
      if ( v13 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v15);
  }
  return 0LL;
}
