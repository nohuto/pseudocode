/*
 * XREFs of NtGdiMakeObjectUnXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiMakeObjectUnXferable(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  struct _GRETHREAD *v4; // rax
  bool v5; // zf
  __int64 v7; // rbx
  struct _GRETHREAD *v8; // rax
  _QWORD v9[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF

  if ( (a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v10);
  v2 = (BYTE2(a1) & 0x1Fu) - 1;
  if ( (BYTE2(a1) & 0x1F) == 1 )
  {
    LOBYTE(v2) = BYTE2(a1) & 0x1F;
    if ( (unsigned int)HmgMarkUnXferable(a1, v2) )
    {
      DCOBJ::DCOBJ((DCOBJ *)v9, a1);
      if ( v9[0] )
      {
        *(_DWORD *)(v9[0] + 2112LL) = 0;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v9);
      v7 = v10;
      if ( v10 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v10);
        v8 = GreGetCurrentThreadCrossSessionCheck();
        if ( v8 )
        {
          v5 = (*((_BYTE *)v8 + 28))-- == 1;
          if ( v5 )
          {
            *(_QWORD *)v8 &= ~0x100000uLL;
          }
          if ( !*(_QWORD *)v8 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v7);
      }
      return 1LL;
    }
  }
  v3 = v10;
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v10);
    v4 = GreGetCurrentThreadCrossSessionCheck();
    if ( v4 )
    {
      v5 = (*((_BYTE *)v4 + 28))-- == 1;
      if ( v5 )
      {
        *(_QWORD *)v4 &= ~0x100000uLL;
      }
      if ( !*(_QWORD *)v4 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v3);
  }
  return 0LL;
}
