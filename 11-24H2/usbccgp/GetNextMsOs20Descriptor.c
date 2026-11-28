/*
 * XREFs of GetNextMsOs20Descriptor @ 0x140010DA8
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x140010CB4 (GetFunctionMsOs20VendorRevision.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEDC (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x14000C47C (WPP_RECORDER_SF_dd.c)
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, char **a2)
{
  _WORD *v2; // rbx
  __int16 v5; // ax
  __int16 v6; // cx
  char v7; // si
  int v8; // edx
  unsigned __int16 v9; // r9
  char *v10; // rdx
  int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]

  v2 = *a2;
  v5 = *(_WORD *)*a2;
  if ( v5 )
  {
    v6 = v2[1];
    v7 = 1;
    if ( v6 == 2 )
    {
      if ( v5 == 8 && v2[3] )
      {
        if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = (unsigned __int16)v2[3];
          if ( (unsigned __int16)v8 < 0xCu )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v9 = 72;
LABEL_9:
              v13 = 12;
              v12 = v8;
LABEL_22:
              WPP_RECORDER_SF_dd(
                g_RecorderLog,
                3u,
                8u,
                v9,
                (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
                v12,
                v13);
              goto LABEL_23;
            }
            goto LABEL_23;
          }
        }
LABEL_17:
        v10 = (char *)v2 + (unsigned __int16)v2[3];
        goto LABEL_27;
      }
    }
    else
    {
      if ( v6 != 1 )
      {
        if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() && *(_WORD *)*a2 < 4u )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = 4;
            v9 = 74;
            v12 = *(unsigned __int16 *)*a2;
            goto LABEL_22;
          }
          goto LABEL_23;
        }
        v10 = &(*a2)[*(unsigned __int16 *)*a2];
LABEL_27:
        if ( v10 == (char *)a1 )
          goto LABEL_24;
        if ( (unsigned __int64)v10 <= a1 && (unsigned __int64)(v10 + 4) <= a1 )
        {
          *a2 = v10;
          return v7;
        }
        goto LABEL_23;
      }
      if ( v5 == 8 && v2[3] )
      {
        if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = (unsigned __int16)v2[3];
          if ( (unsigned __int16)v8 < 0xCu )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v9 = 73;
              goto LABEL_9;
            }
LABEL_23:
            v7 = 0;
LABEL_24:
            *a2 = 0LL;
            return v7;
          }
        }
        goto LABEL_17;
      }
    }
  }
  *a2 = 0LL;
  return 0;
}
