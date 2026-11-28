/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x14002D7FC
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x140010CB4 (GetFunctionMsOs20VendorRevision.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEDC (GetFunctionMsOs20CompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C47C (WPP_RECORDER_SF_dd.c)
 *     GetNextMsOs20Descriptor @ 0x140010DA8 (GetNextMsOs20Descriptor.c)
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 */

char *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rbp
  unsigned __int64 v11; // rbp
  char *v12; // rsi
  char v13; // bl
  int v14; // edx
  int v15; // r9d
  unsigned __int64 v16; // r12
  int v17; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  char *v19; // rbx
  __int64 v20; // rax
  char *v21; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 368) )
  {
    if ( !(unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
      return *(char **)(a1 + 368);
    v2 = *(_QWORD *)(a1 + 232);
    v3 = *(_QWORD *)(a1 + 368);
    v4 = *(_QWORD *)(v2 + 1128);
    v5 = v4 + *(unsigned int *)(v2 + 1136);
    if ( v3 >= v4 && v3 + 8 <= v5 )
    {
      v6 = *(unsigned __int16 *)(v3 + 6);
      if ( (unsigned __int16)v6 >= 8u && v3 + v6 <= v5 )
        return *(char **)(a1 + 368);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v3, 8, 82, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
    }
    *(_QWORD *)(a1 + 368) = 0LL;
  }
  else
  {
    v8 = a1 + 232;
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL);
    if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = *(unsigned int *)(*(_QWORD *)v8 + 1136LL);
      if ( *(unsigned __int16 *)(v9 + 8) != (_DWORD)v10
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 392),
          3u,
          8u,
          0x53u,
          (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
          *(unsigned __int16 *)(v9 + 8),
          *(_DWORD *)(*(_QWORD *)v8 + 1136LL));
        v8 = a1 + 232;
      }
    }
    else
    {
      v10 = *(unsigned __int16 *)(v9 + 8);
    }
    v11 = v9 + v10;
    v12 = *(char **)(*(_QWORD *)v8 + 1128LL);
    v13 = *(_BYTE *)(*(_QWORD *)v8 + 64LL);
    v21 = v12;
    while ( 1 )
    {
      if ( *((_WORD *)v12 + 1) == 1 )
      {
        if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline()
          && (unsigned __int64)(v12 + 8) > v11 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v15 = 84;
          goto LABEL_55;
        }
        if ( v12[4] == v13 )
          break;
      }
      if ( !GetNextMsOs20Descriptor(v11, &v21) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v15 = 87;
        goto LABEL_55;
      }
      v12 = v21;
      if ( !v21 )
        goto LABEL_36;
    }
    v16 = (unsigned __int64)&v12[*((unsigned __int16 *)v12 + 3)];
    if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() && v16 > v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 3;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v17, 8, 85, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
      }
      v16 = v11;
    }
    v11 = v16;
    IsEnabledDeviceUsageNoInline = Feature_2252055867__private_IsEnabledDeviceUsageNoInline();
    v19 = &v12[*(unsigned __int16 *)v12];
    if ( !IsEnabledDeviceUsageNoInline || (unsigned __int64)(v19 + 4) <= v16 )
    {
      v21 = &v12[*(unsigned __int16 *)v12];
      if ( v19 )
        goto LABEL_37;
LABEL_36:
      v19 = *(char **)(*(_QWORD *)(a1 + 232) + 1128LL);
      v21 = v19;
      while ( 1 )
      {
LABEL_37:
        if ( *((_WORD *)v19 + 1) == 2 )
        {
          if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (unsigned __int64)(v19 + 8) > v11 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return 0LL;
              v15 = 88;
              goto LABEL_55;
            }
            v20 = *((unsigned __int16 *)v19 + 3);
            if ( (unsigned __int16)v20 < 8u || (unsigned __int64)&v19[v20] > v11 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return 0LL;
              v15 = 89;
              goto LABEL_55;
            }
          }
          if ( (unsigned __int8)v19[4] == *(_DWORD *)(a1 + 8) )
          {
            *(_QWORD *)(a1 + 368) = v19;
            return v19;
          }
        }
        if ( !GetNextMsOs20Descriptor(v11, &v21) )
          break;
        v19 = v21;
        if ( !v21 )
          return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v15 = 90;
      goto LABEL_55;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v15 = 86;
LABEL_55:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v14, 8, v15, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
  }
  return 0LL;
}
