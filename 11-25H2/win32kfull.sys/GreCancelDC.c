/*
 * XREFs of GreCancelDC
 * Callers:
 *     NtGdiCancelDC
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall GreCancelDC(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  struct _GRETHREAD *v7; // rax
  __int64 *v10[5]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v11[3]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF

  SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v12);
  XDCOBJ::XDCOBJ((XDCOBJ *)v10);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v11);
  v10[0] = 0LL;
  v2 = 1;
  LOBYTE(v3) = 1;
  v4 = (__int64 *)HmgShareLockCheck(a1, v3);
  v10[0] = v4;
  if ( v4 )
  {
    v5 = v4[62];
    if ( v5 )
    {
      *(_DWORD *)(v5 + 112) |= 0x40000000u;
    }
  }
  else
  {
    v2 = 0;
  }
  DCOBJA::~DCOBJA(v10);
  v6 = v12;
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v12);
    v7 = GreGetCurrentThreadCrossSessionCheck();
    if ( v7 )
    {
      if ( (*((_BYTE *)v7 + 28))-- == 1 )
      {
        *(_QWORD *)v7 &= ~0x100000uLL;
      }
      if ( !*(_QWORD *)v7 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v6);
  }
  return v2;
}
