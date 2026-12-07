/*
 * XREFs of ?vUnlock@SURFREFDC@@QEAAXXZ
 * Callers:
 *     ??1SURFREFDC@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSURFREFDC@@@@SAXPEAX@Z
 *     GreDrawStream
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 */

void __fastcall SURFREFDC::vUnlock(SURFREFDC *this)
{
  __int64 *v1; // rdi
  struct _GRETHREAD *v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
  {
    if ( *v1 == *((_QWORD *)Gre::Base::Globals(this) + 533) )
    {
      DEC_SHARE_REF_CNT(*v1);
    }
    else
    {
      SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v5);
      SURFACE::vDec_cRef((SURFACE *)*v1);
      if ( v5 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v5);
        v3 = GreGetCurrentThreadCrossSessionCheck();
        if ( v3 )
        {
          if ( (*((_BYTE *)v3 + 28))-- == 1 )
          {
            *(_QWORD *)v3 &= ~0x100000uLL;
          }
          if ( !*(_QWORD *)v3 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v5);
        v1 = (__int64 *)((char *)this + 32);
      }
    }
    *v1 = 0LL;
  }
}
