/*
 * XREFs of ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 * Callers:
 *     FreeHook
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 */

void __fastcall CheckWHFBits(struct tagTHREADINFO *a1, int a2)
{
  int v4; // r15d
  BOOL v5; // esi
  __int64 Valid; // rax
  __int64 CurrentProcessWin32Process; // rax
  PRKPROCESS *v8; // rcx
  int v9; // edx
  PERESOURCE v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h]

  v10 = *(PERESOURCE *)(W32GetUserSessionState() + 43512);
  LockRefactorStagingAssertAny(&v10);
  v4 = 1;
  v5 = 1;
  LODWORD(v10) = 1;
  Valid = PhkFirstValid((__int64)a1, a2);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 1) != 0 )
    {
      v5 = 0;
    }
    else
    {
      v4 = 0;
      v5 = PhkFirstGlobalValid((__int64)a1, a2) == 0;
    }
    LODWORD(v10) = v5;
  }
  if ( v4 )
  {
    *((_DWORD *)a1 + 182) &= ~(1 << (a2 + 1));
    if ( *((_QWORD *)a1 + 66) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v8 = (PRKPROCESS *)*((_QWORD *)a1 + 58);
      if ( v8 == (PRKPROCESS *)CurrentProcessWin32Process )
      {
        v9 = 0;
      }
      else
      {
        KeAttachProcess(*v8);
        v9 = 1;
      }
      v11 = v9;
      *(_DWORD *)(*((_QWORD *)a1 + 66) + 56LL) = *((_DWORD *)a1 + 182);
      if ( v9 )
      {
        KeDetachProcess();
      }
    }
  }
  if ( v5 )
  {
    *(_DWORD *)(**((_QWORD **)a1 + 64) + 16LL) &= ~(1 << (a2 + 1));
  }
}
