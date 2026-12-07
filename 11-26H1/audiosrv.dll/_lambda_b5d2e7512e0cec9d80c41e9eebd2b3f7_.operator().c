/*
 * XREFs of _lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()
 * Callees:
 *     ?TranslateDeviceConnectorModeToStreamingConnectorMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U2@@Z
 */

struct _GUID *__fastcall lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()(
        __int64 a1,
        struct _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // rdi
  EffectPack *v6; // r11
  __int64 v8; // rsi
  __int64 v9; // r8
  int i; // ecx
  GUID *v11; // rax
  _QWORD *v12; // r9
  __int64 v13; // rdx
  int j; // eax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  bool v17; // zf
  struct _GUID v19; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(int *)(a1 + 8);
  v6 = *(EffectPack **)a1;
  if ( v4 >= *(_QWORD *)(*(_QWORD *)a1 + 1712LL) )
  {
    _o_terminate(a1, a2, v4, a4);
    __debugbreak();
    JUMPOUT(0x18005499DLL);
  }
  v8 = *((_QWORD *)v6 + 215);
  v9 = 16 * v4;
  for ( i = 0; i < *(_DWORD *)(v9 + v8 + 8); ++i )
  {
    v11 = (GUID *)(a1 + 12);
    v12 = (_QWORD *)(*(_QWORD *)(v9 + v8) + 16LL * i);
    v13 = *v12 - *(_QWORD *)(a1 + 12);
    if ( *v12 == *(_QWORD *)(a1 + 12) )
    {
      v13 = v12[1] - *(_QWORD *)(a1 + 20);
    }
    if ( !v13 )
    {
      if ( i != -1 )
      {
        goto LABEL_17;
      }
      break;
    }
  }
  for ( j = 0; j < *(_DWORD *)(v9 + v8 + 8); ++j )
  {
    v15 = (_QWORD *)(*(_QWORD *)(v9 + v8) + 16LL * j);
    v16 = *v15 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    if ( *v15 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
    {
      v16 = v15[1] - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    }
    if ( !v16 )
    {
      v17 = j == -1;
      v11 = &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      if ( !v17 )
      {
        goto LABEL_17;
      }
      break;
    }
  }
  v11 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
LABEL_17:
  v19 = *v11;
  EffectPack::TranslateDeviceConnectorModeToStreamingConnectorMode(v6, a2, (unsigned int)v4, &v19);
  return a2;
}
