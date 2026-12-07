/*
 * XREFs of ?OnProcessTerminated@DynamicAudioEndpointManager@@UEAAXPEAUIAudioProcess@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveRule@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY05_N@Z
 *     __security_check_cookie
 */

void __fastcall DynamicAudioEndpointManager::OnProcessTerminated(
        RTL_SRWLOCK *this,
        struct IAudioProcess *a2,
        struct IUnknown *a3)
{
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]

  v3 = 0LL;
  v4 = 0;
  DynamicAudioEndpointManager::RemoveRule(this, a2, a3, 1, (bool (*const)[6])&v3);
}
