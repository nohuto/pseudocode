/*
 * XREFs of ?HardwareProtectionRequired@CDeviceManager@@QEBA_NU_LUID@@@Z
 * Callers:
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceManager::HardwareProtectionRequired(CDeviceManager *this, struct _LUID a2)
{
  unsigned __int8 v2; // di
  DWORD LowPart; // ebx
  __int64 i; // rcx
  LONG HighPart; // [rsp+3Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v2 = 0;
  LowPart = a2.LowPart;
  EnterCriticalSection(&CriticalSection);
  for ( i = qword_18044DFC8; i != (_QWORD)xmmword_18044DFD0; i += 16LL )
  {
    if ( __PAIR64__(HighPart, LowPart) == *(_QWORD *)(*(_QWORD *)i + 936LL) )
    {
      if ( !*(_BYTE *)(*(_QWORD *)i + 452LL) && !byte_18044DFE0 && *(_DWORD *)(*(_QWORD *)i + 448LL) )
      {
        v2 = 1;
      }
      break;
    }
  }
  LeaveCriticalSection(&CriticalSection);
  return v2;
}
