/*
 * XREFs of Register_GetExtendedCapabilityTotalSize
 * Callers:
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     Feature_2928308536__private_IsEnabledDeviceUsageNoInline
 *     Feature_3664927035__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_GetExtendedCapabilityTotalSize(__int64 a1)
{
  unsigned int *v1; // r14
  unsigned int v2; // edi
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int16 Ulong; // bx
  int v8; // r15d
  unsigned int v9; // r15d
  USHORT v10; // r9
  int v11; // edi

  v1 = *(unsigned int **)(a1 + 56);
  v2 = 0;
  v3 = 0LL;
  if ( (unsigned int)Feature_3664927035__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 && (v6 = *(unsigned int *)(a1 + 20), (_DWORD)v6) )
    {
      v3 = ((v5 + v6 - 1) | 0xFFF) + 1;
      if ( v3 < v5 )
      {
        v3 = *(_QWORD *)(a1 + 24);
      }
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 24);
    }
  }
  if ( v1 )
  {
    while ( 1 )
    {
      if ( (unsigned int)Feature_3664927035__private_IsEnabledDeviceUsageNoInline() && (unsigned __int64)v1 > v3 - 4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 85;
          goto LABEL_28;
        }
        return 0;
      }
      Ulong = XilRegister_ReadUlong(a1, v1);
      if ( (unsigned int)Feature_2928308536__private_IsEnabledDeviceUsageNoInline() )
      {
        v8 = (_DWORD)v1 - *(_DWORD *)(a1 + 56);
        if ( (unsigned __int8)Ulong == 1 )
        {
          v9 = v8 + 8;
        }
        else if ( (unsigned __int8)Ulong == 2 )
        {
          if ( (unsigned int)Feature_3664927035__private_IsEnabledDeviceUsageNoInline()
            && (unsigned __int64)(v1 + 2) > v3 - 4 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v10 = 86;
              goto LABEL_28;
            }
            return 0;
          }
          v9 = v8 + 4 * ((unsigned int)XilRegister_ReadUlong(a1, v1 + 2) >> 28) + 16;
        }
        else
        {
          v9 = v8 + 4;
        }
        if ( v9 > v2 )
        {
          v2 = v9;
        }
      }
      if ( (Ulong & 0xFF00) == 0 )
      {
        break;
      }
      v1 += HIBYTE(Ulong);
      if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
      {
        return 0;
      }
    }
    if ( !(unsigned int)Feature_2928308536__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = (_DWORD)v1 - *(_DWORD *)(a1 + 56);
      if ( (unsigned __int8)Ulong == 1 )
      {
        return (unsigned int)(v11 + 8);
      }
      else if ( (unsigned __int8)Ulong == 2 )
      {
        if ( (unsigned int)Feature_3664927035__private_IsEnabledDeviceUsageNoInline()
          && (unsigned __int64)(v1 + 2) > v3 - 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v10 = 87;
LABEL_28:
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              v10,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
          }
          return 0;
        }
        return v11 + 4 * ((unsigned int)XilRegister_ReadUlong(a1, v1 + 2) >> 28) + 16;
      }
      else
      {
        return (unsigned int)(v11 + 4);
      }
    }
  }
  return v2;
}
