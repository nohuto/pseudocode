/*
 * XREFs of ?vSrcTranCopyS8D16New@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@P6AX011JPEAPEAG@Z1@Z
 * Callers:
 *     ?vSrcTranCopyS8D16@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BI@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vSrcTranCopyS8D16NewUnsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@P6AX011JPEAPEAG@Z1@Z
 */

void __fastcall vSrcTranCopyS8D16New(
        const unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        struct SURFACE *a11,
        void (*a12)(const unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, int, unsigned __int16 **),
        unsigned __int8 *a13)
{
  __int64 SessionState; // rax
  void (*v18)(const unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, int, unsigned __int16 **); // rbx
  struct _GRETHREAD *v19; // rax
  bool v20; // zf
  void (*v21)(const unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, int, unsigned __int16 **); // [rsp+58h] [rbp-20h]

  SessionState = W32GetSessionState((_DWORD)a1, a2);
  SEMOBJ<24>::SEMOBJ<24>((__int64 *)&a12, *(_QWORD *)(SessionState + 96) + 4872LL);
  vSrcTranCopyS8D16NewUnsafe(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, v21, a13);
  v18 = a12;
  if ( a12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"EUDC2", (__int64)a12);
    v19 = GreGetCurrentThreadCrossSessionCheck();
    if ( v19 )
    {
      v20 = (*(_QWORD *)v19 & 0xFFFFFFFFFEFFFFFFuLL) == 0;
      *(_QWORD *)v19 &= ~0x1000000uLL;
      if ( v20 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal((__int64)v18);
  }
}
