/*
 * XREFs of _GetMagnificationMonitorInputTransform
 * Callers:
 *     MagGetLensContextInformation
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     AcquireMagInputLock
 *     ReleaseMagInputLock
 */

__int64 __fastcall GetMagnificationMonitorInputTransform(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx

  v4 = 0;
  v6 = *((_QWORD *)PtiCurrent(a1, a2) + 62);
  if ( !v6 )
  {
    return 0LL;
  }
  *(_OWORD *)(a2 + 8) = 0LL;
  *(_OWORD *)(a2 + 24) = 0LL;
  AcquireMagInputLock(v5);
  v8 = *(unsigned int *)(v6 + 1808);
  if ( (_DWORD)v8 )
  {
    v9 = (_QWORD *)(v6 + 1816);
    while ( *v9 != a1 )
    {
      ++v4;
      v9 += 7;
      if ( v4 >= (unsigned int)v8 )
      {
        goto LABEL_9;
      }
    }
    v8 = v4;
    v10 = 56LL * v4;
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(v10 + v6 + 1824);
    *(_OWORD *)(a2 + 24) = *(_OWORD *)(v10 + v6 + 1840);
  }
LABEL_9:
  ReleaseMagInputLock(v8);
  return 1LL;
}
