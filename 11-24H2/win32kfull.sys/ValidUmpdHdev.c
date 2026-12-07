/*
 * XREFs of ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 * Callers:
 *     NtGdiEngAssociateSurface
 *     NtGdiGetDhpdev
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall ValidUmpdHdev(Gre::Base *a1)
{
  __int64 *v3; // rbx
  __int64 i; // rdi
  __int64 v5; // rbx
  struct _GRETHREAD *v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = (__int64 *)Gre::Base::Globals(a1);
  SEMOBJ<19>::SEMOBJ<19>(&v9, v3);
  for ( i = v3[481]; i; i = *(_QWORD *)i )
  {
    v8 = i;
    if ( (*(_DWORD *)(i + 40) & 0x8000) != 0 && *(Gre::Base **)(i + 16) == a1 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v8);
      break;
    }
  }
  v5 = v9;
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v9);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      if ( (*((_BYTE *)v6 + 27))-- == 1 )
      {
        *(_QWORD *)v6 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v6 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
  return i;
}
