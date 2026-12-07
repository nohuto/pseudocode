/*
 * XREFs of PspInitializeDxgExtensionHost
 * Callers:
 *     PspInitPhase1
 * Callees:
 *     ExRegisterHost
 *     Feature_ProcessDefaultQosNotifications__private_IsEnabledDeviceUsageNoInline
 */

__int64 PspInitializeDxgExtensionHost()
{
  __int64 result; // rax
  __int64 v1; // rdx
  int v2; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall **v3)(); // [rsp+28h] [rbp-38h]
  _DWORD v4[2]; // [rsp+30h] [rbp-30h] BYREF
  int *v5; // [rsp+38h] [rbp-28h]
  int v6; // [rsp+40h] [rbp-20h]
  int v7; // [rsp+44h] [rbp-1Ch]
  __int64 (__fastcall *v8)(); // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]

  v4[1] = 0;
  v7 = 0;
  result = Feature_ProcessDefaultQosNotifications__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    v2 = 1;
    v3 = PspDxgHostInterface;
    v4[0] = 65555;
    v5 = &v2;
    v6 = 512;
    v8 = PspDxgExtensionHostCallback;
    v9 = 0LL;
    result = ExRegisterHost(&PspDxgExtensionHost, v1, (__int64)v4);
    if ( (int)result < 0 )
    {
      PspDxgExtensionHost = 0LL;
    }
  }
  return result;
}
