/*
 * XREFs of SmGlobalsInitialize
 * Callers:
 *     SmInitSystem
 * Callees:
 *     Feature_MemoryCompressionHCAtLowPriority__private_GetVariant
 *     Feature_MemoryCompressionHCAtLowPriority__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     SmHwAcceleratorMgrInitialize
 */

__int64 __fastcall SmGlobalsInitialize(__int64 a1)
{
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x5E0uLL);
  *(_QWORD *)(a1 + 1376) = 0LL;
  *(_QWORD *)(a1 + 1368) = a1 + 1360;
  *(_QWORD *)(a1 + 1360) = a1 + 1360;
  SmHwAcceleratorMgrInitialize(a1 + 8);
  *(_OWORD *)(a1 + 1336) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  SmKmGlobals = PsInitialSystemProcess;
  *(_BYTE *)(a1 + 1484) = 0;
  *(_DWORD *)(a1 + 1420) = 6;
  result = Feature_MemoryCompressionHCAtLowPriority__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = Feature_MemoryCompressionHCAtLowPriority__private_GetVariant();
    if ( (_DWORD)result == 1 )
    {
      *(_DWORD *)(a1 + 1500) = 3;
    }
    else if ( (_DWORD)result == 2 )
    {
      *(_DWORD *)(a1 + 1500) = 5;
    }
  }
  return result;
}
