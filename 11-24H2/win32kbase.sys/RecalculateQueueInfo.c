/*
 * XREFs of RecalculateQueueInfo
 * Callers:
 *     zzzDestroyQueue
 * Callees:
 *     ?PrepareForRecalc@tagQ@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecalcUIPI@tagQ@@QEAAXPEBUtagTHREADINFO@@W4RecalcMode@1@@Z
 *     ?RecalculateQueueInfo2@@YAXXZ
 *     Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline
 */

void RecalculateQueueInfo()
{
  volatile signed __int32 *v0; // rbx
  volatile signed __int32 *i; // rdi
  volatile signed __int32 *j; // rdi
  volatile signed __int32 *v3; // rsi

  if ( (unsigned int)Feature_RecalculateQueueInfoUpdate__private_IsEnabledDeviceUsageNoInline() )
  {
    RecalculateQueueInfo2();
  }
  else
  {
    v0 = (volatile signed __int32 *)(*((_QWORD *)PtiCurrent() + 62) + 176LL);
    for ( i = *(volatile signed __int32 **)v0; i != v0; i = *(volatile signed __int32 **)i )
    {
      tagQ::PrepareForRecalc(*((tagQ **)i - 39));
      *(_DWORD *)(*((_QWORD *)i - 39) + 500LL) &= ~0x2000000u;
    }
    for ( j = *(volatile signed __int32 **)v0; j != v0; j = *(volatile signed __int32 **)j )
    {
      v3 = j - 196;
      if ( (_InterlockedCompareExchange(j - 62, 0, 0) & 1) == 0 )
      {
        tagQ::RecalcUIPI(*((unsigned int **)v3 + 59), (__int64)(j - 196), 0);
        if ( (v3[344] & 0x40000LL) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)v3 + 59) + 500LL) |= 0x2000000u;
        }
      }
    }
  }
}
