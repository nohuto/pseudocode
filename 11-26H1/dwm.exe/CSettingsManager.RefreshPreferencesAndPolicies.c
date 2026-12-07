/*
 * XREFs of ?RefreshPreferencesAndPolicies@CSettingsManager@@QEAAXXZ
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callees:
 *     ?GetDword@CSettingsManager@@AEAAJW4DwmSettingType@@PEBGPEAK@Z
 */

void __fastcall CSettingsManager::RefreshPreferencesAndPolicies(CSettingsManager *this)
{
  int v1; // ebx
  __int64 v3; // rsi
  int v4; // ecx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // ecx
  int v9; // eax
  const wchar_t *v10; // [rsp+20h] [rbp-29h]
  _QWORD v11[5]; // [rsp+28h] [rbp-21h]
  const wchar_t *v12; // [rsp+50h] [rbp+7h]
  int v13; // [rsp+58h] [rbp+Fh]
  int v14; // [rsp+5Ch] [rbp+13h]
  const wchar_t *v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  const wchar_t *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  const wchar_t *v19; // [rsp+80h] [rbp+37h]
  __int64 v20; // [rsp+88h] [rbp+3Fh]
  int v21; // [rsp+B0h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 16);
  v12 = L"UseDPIScaling";
  v13 = 1;
  v15 = L"AnimationsShiftKey";
  v3 = 0LL;
  v14 = 1;
  v17 = L"DisableLockingMemory";
  v19 = L"ModeChangeCurtainUseDebugColor";
  v10 = L"DisallowAnimations";
  v11[1] = L"DisallowColorizationColorChanges";
  v11[3] = L"DefaultColorizationColorState";
  v16 = 2LL;
  v18 = 64LL;
  v20 = 128LL;
  v11[0] = 1LL;
  v11[2] = 2LL;
  v11[4] = 4LL;
  do
  {
    v21 = 0;
    if ( (int)CSettingsManager::GetDword((__int64)this, 0, (&v12)[2 * v3], (BYTE *)&v21) >= 0 )
    {
      v4 = v21;
    }
    else
    {
      v4 = *(&v14 + 4 * v3);
    }
    v5 = *(&v13 + 4 * v3);
    if ( v4 )
    {
      v1 |= v5;
    }
    else
    {
      v1 &= ~v5;
    }
    ++v3;
  }
  while ( v3 != 4 );
  *((_DWORD *)this + 16) = v1;
  v6 = 0LL;
  v7 = *((_DWORD *)this + 17);
  do
  {
    v21 = 0;
    if ( (int)CSettingsManager::GetDword((__int64)this, 1, (const WCHAR *)v11[2 * v6 - 1], (BYTE *)&v21) >= 0 )
    {
      v8 = v21;
    }
    else
    {
      v8 = HIDWORD(v11[2 * v6]);
    }
    v9 = v11[2 * v6];
    if ( v8 )
    {
      v7 |= v9;
    }
    else
    {
      v7 &= ~v9;
    }
    ++v6;
  }
  while ( v6 != 3 );
  *((_DWORD *)this + 17) = v7;
}
