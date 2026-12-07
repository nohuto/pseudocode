/*
 * XREFs of MiKernelStackVaToStackNode
 * Callers:
 *     MiInPageSingleKernelStack
 *     MiResolvePageFileFault
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     MiReleaseSpinLockShared
 */

_QWORD *__fastcall MiKernelStackVaToStackNode(unsigned __int64 a1, int a2)
{
  KIRQL v3; // si
  _QWORD *v4; // rbx

  if ( a2 )
  {
    v3 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E36058);
  }
  else
  {
    v3 = ExAcquireSpinLockShared(&dword_140E36058);
  }
  v4 = (_QWORD *)qword_140E36050;
  while ( v4 )
  {
    if ( a1 > v4[3] )
    {
      v4 = (_QWORD *)v4[1];
    }
    else
    {
      if ( a1 >= v4[4] )
      {
        break;
      }
      v4 = (_QWORD *)*v4;
    }
  }
  MiReleaseSpinLockShared(&dword_140E36058, v3);
  return v4;
}
