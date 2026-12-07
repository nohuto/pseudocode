/*
 * XREFs of MiCaptureStackTraceEx
 * Callers:
 *     MiAddMdlTracker
 *     MiInsertPteTracker
 * Callees:
 *     memset_0
 *     MiCaptureStackTraceCallout
 */

_BOOL8 __fastcall MiCaptureStackTraceEx(_QWORD *a1, unsigned int a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  memset_0(a1, 0, 0xA0uLL);
  if ( (struct _KTHREAD *)qword_140E37690 == KeGetCurrentThread() )
  {
    a1[2] = 305419896LL;
  }
  else
  {
    a1[2] = 305419895LL;
    *((_QWORD *)&v5 + 1) = a2 | 0x200000000LL;
    *(_QWORD *)&v5 = a1;
    MiCaptureStackTraceCallout((__int64)&v5);
  }
  return (_DWORD)v6 != 0;
}
