/*
 * XREFs of ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800DBC74
 * Callers:
 *     ?GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z @ 0x1800D6DA8 (-GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z.c)
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7AB0 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7C48 (-HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800DB0F0 (-SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DC004 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ @ 0x1800DD6CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ.c)
 */

const WCHAR **__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        const WCHAR *a2,
        char a3)
{
  const WCHAR ***v6; // rbx
  const WCHAR ***v7; // rsi
  const WCHAR **v8; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rcx
  const WCHAR ***v11; // rsi
  const WCHAR **v13; // rax
  __int64 v14; // rdx
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  unsigned __int64 v17; // r12
  const WCHAR **v18; // rsi
  unsigned __int64 i; // r15
  const WCHAR **v20; // rbx
  __int64 v21; // rdx
  const WCHAR *v22; // r8
  const WCHAR *v23; // rax
  const WCHAR *v24; // rcx
  __int64 v25; // rdx
  const WCHAR *v26; // r8
  const WCHAR *v27; // rcx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v6 = (const WCHAR ***)*((_QWORD *)this + 41);
      v7 = (const WCHAR ***)*((_QWORD *)this + 42);
      while ( v6 != v7 )
      {
        v8 = *v6;
        v9 = (__int64)(*v6)[1];
        if ( v9 == -1 )
        {
          if ( *v8 )
          {
            v9 = -1LL;
            do
              ++v9;
            while ( (*v8)[v9] );
          }
          else
          {
            LODWORD(v9) = 0;
          }
        }
        v10 = &LocaleName;
        if ( *v8 )
          v10 = *v8;
        if ( CompareStringOrdinal(v10, v9, a2, -1, 1) == 2 )
          return *v6;
        ++v6;
      }
      if ( !a3 )
      {
        v6 = (const WCHAR ***)*((_QWORD *)this + 41);
        v11 = (const WCHAR ***)*((_QWORD *)this + 42);
        while ( v6 != v11 )
        {
          v13 = *v6;
          v14 = (__int64)(*v6)[4];
          if ( v14 == -1 )
          {
            v15 = v13[3];
            if ( v15 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v15[v14] );
            }
            else
            {
              LODWORD(v14) = 0;
            }
          }
          v16 = &LocaleName;
          if ( v13[3] )
            v16 = v13[3];
          if ( CompareStringOrdinal(v16, v14, a2, -1, 1) == 2 )
            return *v6;
          ++v6;
        }
      }
    }
    return 0LL;
  }
  else
  {
    v17 = *((_QWORD *)this + 38);
    v18 = 0LL;
    for ( i = 0LL; i < v17; ++i )
    {
      if ( v18 )
        break;
      v20 = *(const WCHAR ***)(*((_QWORD *)this + 37) + 8 * i);
      if ( a3 )
        goto LABEL_45;
      v21 = (__int64)v20[4];
      v22 = a2;
      if ( !a2 )
        v22 = &LocaleName;
      if ( v21 == -1 )
      {
        v23 = v20[3];
        if ( v23 )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( v23[v21] );
        }
        else
        {
          LODWORD(v21) = 0;
        }
      }
      v24 = &LocaleName;
      if ( v20[3] )
        v24 = v20[3];
      if ( CompareStringOrdinal(v24, v21, v22, -(a2 != 0LL), 1) == 2 )
      {
        v18 = v20;
        if ( v20 )
          continue;
      }
LABEL_45:
      v25 = (__int64)v20[1];
      v26 = a2;
      if ( !a2 )
        v26 = &LocaleName;
      if ( v25 == -1 )
      {
        if ( *v20 )
        {
          v25 = -1LL;
          do
            ++v25;
          while ( (*v20)[v25] );
        }
        else
        {
          LODWORD(v25) = 0;
        }
      }
      v27 = &LocaleName;
      if ( *v20 )
        v27 = *v20;
      if ( CompareStringOrdinal(v27, v25, v26, -(a2 != 0LL), 1) == 2 )
        v18 = v20;
    }
    return v18;
  }
}
