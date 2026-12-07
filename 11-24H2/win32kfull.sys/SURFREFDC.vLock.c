/*
 * XREFs of ?vLock@SURFREFDC@@QEAAXPEAUHSURF__@@@Z
 * Callers:
 *     GreDrawStream
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall SURFREFDC::vLock(SURFREFDC *this, __int64 a2)
{
  HSURF v3; // rcx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  struct _GRETHREAD *v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HSURF)a2;
  LOBYTE(a2) = 5;
  *((_QWORD *)this + 4) = HmgShareLockCheck((__int64)v3, a2);
  v5 = Gre::Base::Globals(v4);
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    if ( v6 != *((_QWORD *)v5 + 533) )
    {
      SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v11);
      v7 = *((_QWORD *)this + 4);
      INC_SHARE_REF_CNT(v7);
      ++*(_DWORD *)(v7 + 168);
      DEC_SHARE_REF_CNT(*((_QWORD *)this + 4));
      v8 = v11;
      if ( v11 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v11);
        v9 = GreGetCurrentThreadCrossSessionCheck();
        if ( v9 )
        {
          if ( (*((_BYTE *)v9 + 28))-- == 1 )
          {
            *(_QWORD *)v9 &= ~0x100000uLL;
          }
          if ( !*(_QWORD *)v9 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v8);
      }
    }
  }
}
