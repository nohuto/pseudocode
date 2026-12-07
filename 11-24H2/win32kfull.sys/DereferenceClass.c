/*
 * XREFs of DereferenceClass
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyClass
 */

_QWORD *__fastcall DereferenceClass(struct tagPROCESSINFO *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  struct _CALLPROCDATA ***v9; // rdx
  struct _CALLPROCDATA **i; // r8
  __int64 *v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h] BYREF

  v2 = *(_QWORD *)(a2 + 136);
  v5 = PtiCurrent((__int64)a1, a2);
  v11 = (__int64 *)gSmartObjNullRef;
  if ( v2 )
  {
    v11 = *(__int64 **)(v2 + 128);
    ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + 8LL);
  }
  v12 = *((_QWORD *)v5 + 221);
  *((_QWORD *)v5 + 221) = &v12;
  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 128LL) = 0LL;
  v6 = (__int64)v11;
  *(_QWORD *)(a2 + 136) = 0LL;
  --*(_DWORD *)(*(_QWORD *)v6 + 72LL);
  v7 = *v11;
  if ( *v11 != *(_QWORD *)(*v11 + 56) )
  {
    --*(_DWORD *)(*(_QWORD *)(*v11 + 56) + 72LL);
    if ( !*(_DWORD *)(*v11 + 72) )
    {
      v9 = (struct _CALLPROCDATA ***)(*(_QWORD *)(*v11 + 56) + 64LL);
      for ( i = *v9; i != (struct _CALLPROCDATA **)*v11; i = (struct _CALLPROCDATA **)*i )
      {
        v9 = (struct _CALLPROCDATA ***)i;
      }
      DestroyClass(a1, v9);
    }
  }
  return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v11, v7);
}
