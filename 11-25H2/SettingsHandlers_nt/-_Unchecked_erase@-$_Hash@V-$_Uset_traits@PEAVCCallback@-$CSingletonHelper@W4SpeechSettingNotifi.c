/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@PEAX@2@PEAU32@QEAU32@@Z @ 0x18005647C
 * Callers:
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180057D10 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@PEAVCCallback@-$CSingletonHelper@W4ScreenTintSettingStat.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>,0>>::_Unchecked_erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r14
  _QWORD *v10; // r15
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r14
  void *v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rax
  void *v21; // rcx
  _QWORD *v22; // rbx
  _QWORD *v23; // [rsp+68h] [rbp+10h]
  _QWORD *v24; // [rsp+70h] [rbp+18h]
  _QWORD *v25; // [rsp+70h] [rbp+18h]
  _QWORD *v26; // [rsp+78h] [rbp+20h]

  if ( a2 != a3 )
  {
    v6 = (_QWORD *)a1[1];
    v7 = a2;
    v8 = a1[3];
    v9 = 0xCBF29CE484222325uLL;
    v10 = (_QWORD *)a2[1];
    v11 = 0LL;
    v23 = v6;
    do
    {
      v12 = *((unsigned __int8 *)a2 + v11 + 16);
      ++v11;
      v9 = 0x100000001B3LL * (v12 ^ v9);
    }
    while ( v11 < 8 );
    v13 = 2 * (a1[6] & v9);
    v24 = *(_QWORD **)(v8 + 8 * v13);
    v26 = *(_QWORD **)(v8 + 8 * v13 + 8);
    while ( 1 )
    {
      v14 = v7;
      v15 = v7;
      v7 = (_QWORD *)*v7;
      operator delete(v14);
      --a1[2];
      if ( v15 == v26 )
        break;
      if ( v7 == a3 )
      {
        if ( v24 == a2 )
LABEL_8:
          *(_QWORD *)(v8 + 8 * v13) = v7;
        goto LABEL_9;
      }
    }
    if ( v24 == a2 )
    {
      *(_QWORD *)(v8 + 8 * v13) = v23;
      v17 = v23;
    }
    else
    {
      v17 = v10;
    }
    *(_QWORD *)(v8 + 8 * v13 + 8) = v17;
    while ( v7 != a3 )
    {
      v18 = 0LL;
      v19 = 0xCBF29CE484222325uLL;
      do
      {
        v20 = *((unsigned __int8 *)v7 + v18++ + 16);
        v19 = 0x100000001B3LL * (v20 ^ v19);
      }
      while ( v18 < 8 );
      v13 = 2 * (a1[6] & v19);
      v25 = *(_QWORD **)(v8 + 8 * v13 + 8);
      while ( 1 )
      {
        v21 = v7;
        v22 = v7;
        v7 = (_QWORD *)*v7;
        operator delete(v21);
        --a1[2];
        if ( v22 == v25 )
          break;
        if ( v7 == a3 )
          goto LABEL_8;
      }
      *(_QWORD *)(v8 + 8 * v13) = v23;
      *(_QWORD *)(v8 + 8 * v13 + 8) = v23;
    }
LABEL_9:
    *v10 = v7;
    v7[1] = v10;
  }
  return a3;
}
