/*
 * XREFs of Register_FindFirstExtendedCapability
 * Callers:
 *     Register_ParseCapabilityRegister
 *     RootHub_PrepareHardware
 * Callees:
 *     Feature_3530447162__private_IsEnabledDeviceUsageNoInline
 *     Register_GetExtendedCapabilityLength
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

unsigned int *__fastcall Register_FindFirstExtendedCapability(__int64 a1, char a2)
{
  unsigned int *v2; // rbx
  unsigned __int64 *v5; // rbp
  unsigned int *v6; // r12
  unsigned __int64 *v7; // rsi
  unsigned int *v8; // r14
  unsigned int *v9; // r15
  unsigned __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int16 Ulong; // ax
  unsigned int ExtendedCapabilityLength; // eax
  unsigned __int64 v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  USHORT v22; // r9

  v2 = *(unsigned int **)(a1 + 56);
  if ( v2 )
  {
    v5 = (unsigned __int64 *)(a1 + 24);
    v6 = (unsigned int *)(a1 + 20);
    v7 = (unsigned __int64 *)(a1 + 24);
    v8 = (unsigned int *)(a1 + 20);
    while ( 1 )
    {
      if ( (unsigned int)Feature_3530447162__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = *v5;
        v11 = (_DWORD)v2 - *(_DWORD *)v5;
        v8 = v6;
        v12 = *v6;
        if ( !*v5 || !(_DWORD)v12 )
        {
          goto LABEL_25;
        }
        v13 = ((v10 + v12 - 1) | 0xFFF) + 1;
        if ( v13 < v10 )
        {
          v13 = *v5;
        }
        v14 = v13 - v10;
        if ( v11 >= v14 || v14 - v11 < 4 )
        {
LABEL_25:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 80;
LABEL_27:
            WPP_RECORDER_SF_q(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              v22,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
              v2);
          }
          return 0LL;
        }
        v7 = (unsigned __int64 *)(a1 + 24);
        v9 = (unsigned int *)(a1 + 20);
      }
      else
      {
        v9 = v8;
      }
      Ulong = XilRegister_ReadUlong(a1, v2);
      if ( (_BYTE)Ulong == a2 )
      {
        break;
      }
      if ( (Ulong & 0xFF00) != 0 )
      {
        v2 += HIBYTE(Ulong);
        if ( (unsigned __int64)v2 < *v7 + *v8 )
        {
          continue;
        }
      }
      return 0LL;
    }
    if ( (unsigned int)Feature_3530447162__private_IsEnabledDeviceUsageNoInline() )
    {
      ExtendedCapabilityLength = Register_GetExtendedCapabilityLength(a2);
      v17 = *v7;
      v18 = (_DWORD)v2 - *(_DWORD *)v7;
      v19 = *v9;
      if ( !*v7 || !(_DWORD)v19 )
      {
        goto LABEL_23;
      }
      v20 = ((v17 + v19 - 1) | 0xFFF) + 1;
      if ( v20 < v17 )
      {
        v20 = *v7;
      }
      v21 = v20 - v17;
      if ( v18 >= v21 || ExtendedCapabilityLength > v21 - v18 )
      {
LABEL_23:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = 81;
          goto LABEL_27;
        }
        return 0LL;
      }
    }
  }
  return v2;
}
