/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 * Callers:
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 *     ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 *     ?SetDisplayName@CAudioSession@@UEAAJPEBGPEBU_GUID@@_N@Z
 *     ?SetIconPath@CAudioSession@@UEAAJPEBGPEBU_GUID@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, _WORD *a2)
{
  __int64 v4; // rbx
  char *v5; // rcx
  __int64 v6; // rsi
  char *v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbp

  if ( !a2 )
  {
    goto LABEL_5;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  if ( !(_DWORD)v4 )
  {
LABEL_5:
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
    return;
  }
  v8 = *(unsigned int *)(*a1 - 16);
  v9 = ((__int64)a2 - *a1) >> 1;
  if ( (int)((*(_DWORD *)(*a1 - 12) - v4) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)a1, v4);
  }
  v5 = (char *)*a1;
  v6 = 2LL * (int)v4;
  if ( v9 > v8 )
  {
    if ( !v6 )
    {
      goto LABEL_7;
    }
    if ( v5 )
    {
      memcpy_0(v5, a2, 2LL * (int)v4);
      goto LABEL_7;
    }
    goto LABEL_14;
  }
  v7 = &v5[2 * v9];
  if ( v6 )
  {
    if ( !v5 || !v7 )
    {
LABEL_14:
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
      goto LABEL_7;
    }
    memmove_0(v5, v7, 2LL * (int)v4);
  }
LABEL_7:
  if ( (int)v4 < 0 || (int)v4 > *(_DWORD *)(*a1 - 12) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16) = v4;
  *(_WORD *)(v6 + *a1) = 0;
}
