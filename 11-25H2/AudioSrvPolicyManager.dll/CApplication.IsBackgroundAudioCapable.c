/*
 * XREFs of ?IsBackgroundAudioCapable@CApplication@@QEAAHXZ
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?SetNotificationData@@YAJAEBV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@PEAE_K@Z
 *     ?UpdateActiveMediaAppForSession@CApplicationManager@@QEAAXPEAVCApplication@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplication::IsBackgroundAudioCapable(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int v3; // edi
  _QWORD *v4; // rax
  __int64 v5; // r8

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v4 )
  {
    v5 = v4[2];
    v4 = (_QWORD *)*v4;
    if ( !*(_DWORD *)(v5 + 456) && *(_DWORD *)(v5 + 472) )
    {
      v3 = 1;
      break;
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v3;
}
