/*
 * XREFs of ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18007F294
 * Callers:
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007CA50 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007E970 (-SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007F518 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180086D40 (-HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800886C0 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180089008 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        const WCHAR *a2,
        char a3)
{
  unsigned __int64 v3; // r14
  const WCHAR **v7; // rdi
  unsigned __int64 i; // rsi
  const WCHAR **v9; // rbx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // r8
  const WCHAR *v12; // rax
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // r8
  const WCHAR *v16; // rcx

  v3 = *((_QWORD *)this + 38);
  v7 = 0LL;
  for ( i = 0LL; i < v3; ++i )
  {
    if ( v7 )
      return v7;
    v9 = *(const WCHAR ***)(*((_QWORD *)this + 37) + 8 * i);
    if ( a3 )
    {
LABEL_15:
      v14 = v9[1];
      v15 = a2;
      if ( !a2 )
        v15 = &LocaleName;
      if ( v14 == (const WCHAR *)-1LL )
      {
        if ( *v9 )
        {
          do
            v14 = (const WCHAR *)((char *)v14 + 1);
          while ( (*v9)[(_QWORD)v14] );
          v16 = *v9;
          goto LABEL_24;
        }
        LODWORD(v14) = 0;
LABEL_23:
        v16 = &LocaleName;
      }
      else
      {
        v16 = *v9;
        if ( !*v9 )
          goto LABEL_23;
      }
LABEL_24:
      if ( CompareStringOrdinal(v16, (int)v14, v15, -(a2 != 0LL), 1) == 2 )
        v7 = v9;
      continue;
    }
    v10 = v9[4];
    v11 = a2;
    if ( !a2 )
      v11 = &LocaleName;
    if ( v10 == (const WCHAR *)-1LL )
    {
      v12 = v9[3];
      if ( !v12 )
      {
        LODWORD(v10) = 0;
LABEL_12:
        v13 = &LocaleName;
        goto LABEL_13;
      }
      do
        v10 = (const WCHAR *)((char *)v10 + 1);
      while ( v12[(_QWORD)v10] );
      v13 = v9[3];
    }
    else
    {
      v13 = v9[3];
      if ( !v13 )
        goto LABEL_12;
    }
LABEL_13:
    if ( CompareStringOrdinal(v13, (int)v10, v11, -(a2 != 0LL), 1) != 2 )
      goto LABEL_15;
    v7 = v9;
    if ( !v9 )
      goto LABEL_15;
  }
  return v7;
}
