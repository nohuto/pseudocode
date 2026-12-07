/*
 * XREFs of ?Initialize@DXGSYNCOBJECTCA@@QEAAJXZ
 * Callers:
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAE@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECTCA::Initialize(DXGSYNCOBJECTCA *this)
{
  _OWORD *Pool2; // rax
  __int64 v3; // rbx
  _QWORD *v5; // rax
  int v6; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'KgxD');
  v3 = 0LL;
  *((_QWORD *)this + 55) = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *((_QWORD *)Pool2 + 6) = 0LL;
    v5 = (_QWORD *)(*((_QWORD *)this + 55) + 16LL);
    v5[1] = v5;
    *v5 = v5;
    KeInitializeSpinLock((PKSPIN_LOCK)(*((_QWORD *)this + 55) + 8LL));
    _InterlockedIncrement(*((volatile signed __int32 **)this + 55));
    v6 = *((_DWORD *)this + 101);
    if ( v6 == 3 || v6 == 5 )
    {
      v3 = *((_QWORD *)this + 27);
    }
    else if ( v6 == 7 )
    {
      v3 = *((_QWORD *)this + 36);
    }
    *(_QWORD *)(*((_QWORD *)this + 55) + 40LL) = v3;
    *(_QWORD *)(*((_QWORD *)this + 55) + 32LL) = v3;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 2145;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating VIDSCH_CROSS_ADAPTER_SYNC_OBJECT_INFO class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
