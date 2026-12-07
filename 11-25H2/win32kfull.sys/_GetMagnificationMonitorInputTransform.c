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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax

  v4 = 0;
  v7 = *((_QWORD *)PtiCurrent() + 62);
  if ( !v7 )
  {
    return 0LL;
  }
  *(_OWORD *)(a2 + 8) = 0LL;
  *(_OWORD *)(a2 + 24) = 0LL;
  AcquireMagInputLock(v6, v5);
  v10 = *(unsigned int *)(v7 + 1808);
  if ( (_DWORD)v10 )
  {
    v11 = (_QWORD *)(v7 + 1816);
    while ( *v11 != a1 )
    {
      ++v4;
      v11 += 7;
      if ( v4 >= (unsigned int)v10 )
      {
        goto LABEL_9;
      }
    }
    v10 = v4;
    v9 = 56LL * v4;
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(v9 + v7 + 1824);
    *(_OWORD *)(a2 + 24) = *(_OWORD *)(v9 + v7 + 1840);
  }
LABEL_9:
  ReleaseMagInputLock(v10, v9);
  return 1LL;
}
