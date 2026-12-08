/*
 * XREFs of ?xxxMNHideNextHierarchy@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 * Callers:
 *     xxxMNButtonDown
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMNHideNextHierarchy(__int64 a1)
{
  const struct tagTHREADINFO **v2; // rdi
  __int64 v3; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  if ( !*(_QWORD *)(**(_QWORD **)a1 + 24LL) )
  {
    return 0LL;
  }
  v2 = *(const struct tagTHREADINFO ***)(**(_QWORD **)a1 + 24LL);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v2);
  if ( v2 != *(const struct tagTHREADINFO ***)(**(_QWORD **)a1 + 56LL) )
  {
    xxxSendTransformableMessageTimeout(v2, 484LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
  }
  xxxSendTransformableMessageTimeout(v2, 485LL, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, 0, 0LL, 1u, 1);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v3);
  return 1LL;
}
