/*
 * XREFs of EngLoadImage
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

HANDLE __stdcall EngLoadImage(LPWSTR pwszDriver)
{
  __int64 *v2; // rax
  __int64 Image; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  struct _GRETHREAD *v6; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v2 = (__int64 *)Gre::Base::Globals((Gre::Base *)pwszDriver);
  SEMOBJ<19>::SEMOBJ<19>(&v12, v2);
  LODWORD(v9) = 0;
  Image = ldevLoadImage(
            (__int64)pwszDriver,
            1LL,
            (__int64)&v11,
            1LL,
            v9,
            (__int64)&v10,
            (__int64)pwszDriver,
            0x100000005LL);
  v4 = v12;
  v5 = (void *)Image;
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v12);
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
    GreReleaseSemaphoreExclusiveInternal(v4);
  }
  return v5;
}
