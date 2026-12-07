/*
 * XREFs of ?ValidateAndReferencePDEV@@YA_NPEAUHDEV__@@@Z
 * Callers:
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

char __fastcall ValidateAndReferencePDEV(Gre::Base *a1)
{
  __int64 *v2; // rbx
  HDEV i; // rax
  __int64 v4; // rbx
  struct _GRETHREAD *v5; // rax
  __int64 v7; // rbx
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  HDEV v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = (__int64 *)Gre::Base::Globals(a1);
  SEMOBJ<19>::SEMOBJ<19>(&v10, v2);
  for ( i = (HDEV)v2[481]; i; i = *(HDEV *)i )
  {
    v11 = i;
    if ( i == (HDEV)a1 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v11);
      v4 = v10;
      if ( v10 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v10);
        v5 = GreGetCurrentThreadCrossSessionCheck();
        if ( v5 )
        {
          v9 = (*((_BYTE *)v5 + 27))-- == 1;
          if ( v9 )
          {
            *(_QWORD *)v5 &= ~0x80000uLL;
          }
          if ( !*(_QWORD *)v5 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v4);
      }
      return 1;
    }
  }
  v7 = v10;
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v10);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v9 = (*((_BYTE *)v8 + 27))-- == 1;
      if ( v9 )
      {
        *(_QWORD *)v8 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v8 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v7);
  }
  return 0;
}
