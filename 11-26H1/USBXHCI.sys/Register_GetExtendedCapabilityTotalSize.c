/*
 * XREFs of Register_GetExtendedCapabilityTotalSize
 * Callers:
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     Feature_2458546488__private_IsEnabledDeviceUsageNoInline
 *     Feature_3463600443__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_GetExtendedCapabilityTotalSize(__int64 a1)
{
  unsigned int *v1; // r15
  unsigned int v3; // esi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // r12
  __int16 Ulong; // bx
  int v9; // r14d
  int v10; // r13d
  unsigned int v11; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int *v13; // rdx
  USHORT v14; // r9
  int v15; // r14d
  unsigned int *v16; // r15

  v1 = *(unsigned int **)(a1 + 56);
  v3 = 0;
  if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 && (v6 = *(unsigned int *)(a1 + 20), (_DWORD)v6) )
    {
      v4 = ((v5 + v6 - 1) | 0xFFF) + 1;
      if ( v4 < v5 )
      {
        v4 = *(_QWORD *)(a1 + 24);
      }
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 24);
    }
  }
  else
  {
    v4 = 0LL;
  }
  if ( v1 )
  {
    v7 = v4 - 4;
    while ( 1 )
    {
      if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() && (unsigned __int64)v1 > v7 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v14 = 85;
          goto LABEL_31;
        }
        return 0;
      }
      Ulong = XilRegister_ReadUlong(a1, v1);
      if ( (unsigned int)Feature_2458546488__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = *(_DWORD *)(a1 + 56);
        if ( (unsigned __int8)Ulong == 1 )
        {
          v11 = 8;
        }
        else if ( (unsigned __int8)Ulong == 2 )
        {
          IsEnabledDeviceUsageNoInline = Feature_3463600443__private_IsEnabledDeviceUsageNoInline();
          v13 = v1 + 2;
          if ( IsEnabledDeviceUsageNoInline && (unsigned __int64)v13 > v7 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v14 = 86;
              goto LABEL_31;
            }
            return 0;
          }
          v11 = 4 * ((unsigned int)XilRegister_ReadUlong(a1, v13) >> 28) + 16;
        }
        else
        {
          v11 = 4;
        }
        v9 = (int)v1;
        if ( v11 + (_DWORD)v1 - v10 > v3 )
        {
          v3 = v11 + (_DWORD)v1 - v10;
        }
      }
      else
      {
        v9 = (int)v1;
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
    if ( !(unsigned int)Feature_2458546488__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = v9 - *(_DWORD *)(a1 + 56);
      if ( (unsigned __int8)Ulong == 1 )
      {
        return (unsigned int)(v15 + 8);
      }
      else if ( (unsigned __int8)Ulong == 2 )
      {
        v16 = v1 + 2;
        if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() && (unsigned __int64)v16 > v7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v14 = 87;
LABEL_31:
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              v14,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
          }
          return 0;
        }
        return v15 + 4 * (((unsigned int)XilRegister_ReadUlong(a1, v16) >> 28) + 4);
      }
      else
      {
        return (unsigned int)(v15 + 4);
      }
    }
  }
  return v3;
}
