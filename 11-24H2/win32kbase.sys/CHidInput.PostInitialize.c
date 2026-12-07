/*
 * XREFs of ?PostInitialize@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ForceUpdatePointerDeviceSystemMetrics
 *     IsInputThread
 *     isInputVirtualizationEnabled
 */

__int64 __fastcall CHidInput::PostInitialize(CHidInput *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r8

  if ( isInputVirtualizationEnabled((__int64)this, a2) && IsInputThread(v4, v3, v5) )
  {
    CIVChannel::Initialize((CHidInput *)((char *)this + 1264), v3, v6);
  }
  ForceUpdatePointerDeviceSystemMetrics(v4, v3);
  return 0LL;
}
