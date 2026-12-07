/*
 * XREFs of Register_FindFirstExtendedCapability
 * Callers:
 *     Register_ParseCapabilityRegister
 *     RootHub_PrepareHardware
 * Callees:
 *     Feature_3329120570__private_IsEnabledDeviceUsageNoInline
 *     Register_GetExtendedCapabilityLength
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

unsigned int *__fastcall Register_FindFirstExtendedCapability(__int64 a1, char a2)
{
  unsigned int *v2; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int16 Ulong; // ax
  USHORT v11; // r9
  unsigned int ExtendedCapabilityLength; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx

  v2 = *(unsigned int **)(a1 + 56);
  if ( v2 )
  {
    while ( 1 )
    {
      if ( (unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline() )
      {
        v5 = *(_QWORD *)(a1 + 24);
        if ( !v5 )
        {
          goto LABEL_13;
        }
        v6 = *(unsigned int *)(a1 + 20);
        if ( !(_DWORD)v6 )
        {
          goto LABEL_13;
        }
        v7 = *(_QWORD *)(a1 + 24);
        if ( ((v5 + v6 - 1) | 0xFFF) + 1 >= v5 )
        {
          v7 = ((v5 + v6 - 1) | 0xFFF) + 1;
        }
        v8 = (unsigned int)((_DWORD)v2 - v5);
        v9 = v7 - v5;
        if ( v8 >= v9 || v9 - v8 < 4 )
        {
LABEL_13:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v11 = 80;
            goto LABEL_24;
          }
          return 0LL;
        }
      }
      Ulong = XilRegister_ReadUlong(a1, v2);
      if ( (_BYTE)Ulong == a2 )
      {
        break;
      }
      if ( (Ulong & 0xFF00) != 0 )
      {
        v2 += HIBYTE(Ulong);
        if ( (unsigned __int64)v2 < *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
        {
          continue;
        }
      }
      return 0LL;
    }
    if ( (unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline() )
    {
      ExtendedCapabilityLength = Register_GetExtendedCapabilityLength(a2);
      v13 = *(_QWORD *)(a1 + 24);
      if ( !v13 )
      {
        goto LABEL_22;
      }
      v14 = *(unsigned int *)(a1 + 20);
      if ( !(_DWORD)v14 )
      {
        goto LABEL_22;
      }
      v15 = v14 - 1;
      v16 = *(_QWORD *)(a1 + 24);
      v17 = ((v13 + v15) | 0xFFF) + 1;
      if ( v17 >= v13 )
      {
        v16 = v17;
      }
      v18 = (unsigned int)((_DWORD)v2 - v13);
      v19 = v16 - v13;
      if ( v18 >= v19 || ExtendedCapabilityLength > v19 - v18 )
      {
LABEL_22:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = 81;
LABEL_24:
          WPP_RECORDER_SF_q(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            v11,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            v2);
        }
        return 0LL;
      }
    }
  }
  return v2;
}
