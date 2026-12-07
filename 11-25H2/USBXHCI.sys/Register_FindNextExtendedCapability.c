/*
 * XREFs of Register_FindNextExtendedCapability
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     Feature_3530447162__private_IsEnabledDeviceUsageNoInline
 *     Register_GetExtendedCapabilityLength
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

unsigned int *__fastcall Register_FindNextExtendedCapability(__int64 a1, unsigned int *a2)
{
  unsigned int *v2; // rbx
  unsigned __int64 v4; // r8
  unsigned int v5; // edx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int16 Ulong; // ax
  unsigned int ExtendedCapabilityLength; // eax
  unsigned __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  USHORT v16; // r9

  v2 = a2;
  if ( a2 )
  {
    if ( !(unsigned int)Feature_3530447162__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_9;
    }
    v4 = *(_QWORD *)(a1 + 24);
    v5 = (_DWORD)v2 - *(_DWORD *)(a1 + 24);
    if ( !v4 )
    {
      goto LABEL_26;
    }
    v6 = *(unsigned int *)(a1 + 20);
    if ( !(_DWORD)v6 )
    {
      goto LABEL_26;
    }
    v7 = ((v4 + v6 - 1) | 0xFFF) + 1;
    if ( v7 < v4 )
    {
      v7 = *(_QWORD *)(a1 + 24);
    }
    v8 = v7 - v4;
    if ( v5 < v8 && v8 - v5 >= 4 )
    {
LABEL_9:
      Ulong = XilRegister_ReadUlong(a1, v2);
      while ( (Ulong & 0xFF00) != 0 )
      {
        v2 += HIBYTE(Ulong);
        if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
        {
          if ( (unsigned int)Feature_3530447162__private_IsEnabledDeviceUsageNoInline()
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v16 = 83;
            goto LABEL_28;
          }
          return 0LL;
        }
        Ulong = XilRegister_ReadUlong(a1, v2);
        if ( (_BYTE)Ulong == 2 )
        {
          if ( !(unsigned int)Feature_3530447162__private_IsEnabledDeviceUsageNoInline() )
          {
            return v2;
          }
          ExtendedCapabilityLength = Register_GetExtendedCapabilityLength(2);
          v11 = *(_QWORD *)(a1 + 24);
          v12 = (_DWORD)v2 - *(_DWORD *)(a1 + 24);
          if ( v11 )
          {
            v13 = *(unsigned int *)(a1 + 20);
            if ( (_DWORD)v13 )
            {
              v14 = ((v11 + v13 - 1) | 0xFFF) + 1;
              if ( v14 < v11 )
              {
                v14 = *(_QWORD *)(a1 + 24);
              }
              v15 = v14 - v11;
              if ( v12 < v15 && ExtendedCapabilityLength <= v15 - v12 )
              {
                return v2;
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return 0LL;
          }
          v16 = 84;
          goto LABEL_28;
        }
      }
    }
    else
    {
LABEL_26:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 82;
LABEL_28:
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          v16,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v2);
      }
    }
    return 0LL;
  }
  return v2;
}
