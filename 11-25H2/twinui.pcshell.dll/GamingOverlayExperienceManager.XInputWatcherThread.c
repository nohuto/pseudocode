/*
 * XREFs of ?XInputWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?StaticXInputWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ProcessControllerInput@GamingOverlayExperienceManager@@AEAA_NKPEA_NPEAK@Z
 *     __security_check_cookie
 */

DWORD __fastcall GamingOverlayExperienceManager::XInputWatcherThread(HANDLE *this)
{
  char v2; // r14
  _BYTE *v3; // rsi
  wil::details *v4; // rcx
  DWORD TickCount; // r15d
  DWORD *v6; // rbx
  __int64 v7; // rdi
  DWORD v8; // edx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  DWORD result; // eax
  _DWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v13[4]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v14; // [rsp+38h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)this);
  v12[0] = 0;
  v14 = 0LL;
  v13[0] = GetTickCount();
  v13[1] = v13[0];
  v13[2] = v13[0];
  v13[3] = v13[0];
  do
  {
    v2 = 0;
    v3 = v12;
    TickCount = GetTickCount();
    v6 = v13;
    v7 = 0LL;
    do
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(v4);
      if ( !*v3 )
      {
        if ( TickCount - *v6 < 0x1388 )
        {
          goto LABEL_8;
        }
        *v6 = TickCount;
      }
      if ( GamingOverlayExperienceManager::ProcessControllerInput(
             (GamingOverlayExperienceManager *)this,
             v7,
             (bool *)v12 + (unsigned int)v7,
             (unsigned int *)&v14 + v7) )
      {
        v2 = 1;
      }
LABEL_8:
      v7 = (unsigned int)(v7 + 1);
      ++v3;
      ++v6;
    }
    while ( (unsigned int)v7 < 4 );
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(v4);
    if ( v2 )
    {
      v8 = 20;
    }
    else
    {
      v9 = 0LL;
      v8 = 5000;
      while ( (unsigned int)v9 < 4 )
      {
        if ( !*((_BYTE *)v12 + v9) )
        {
          v10 = TickCount - v13[v9];
          if ( v10 >= 0x1388 )
          {
            v8 = 0;
            break;
          }
          if ( v8 >= 5000 - v10 )
          {
            v8 = 5000 - v10;
          }
        }
        v9 = (unsigned int)(v9 + 1);
      }
    }
    result = WaitForSingleObject(this[36], v8);
  }
  while ( result );
  return result;
}
