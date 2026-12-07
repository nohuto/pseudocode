/*
 * XREFs of Register_FindNextExtendedCapability
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     Feature_3329120570__private_IsEnabledDeviceUsageNoInline
 *     Register_GetExtendedCapabilityLength
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

unsigned int *__fastcall Register_FindNextExtendedCapability(__int64 a1, unsigned int *a2)
{
  unsigned int *v2; // rbx
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  USHORT v9; // r9
  __int16 Ulong; // ax
  unsigned int ExtendedCapabilityLength; // eax
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx

  v2 = a2;
  if ( a2 )
  {
    if ( !(unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_11;
    }
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
    {
      goto LABEL_9;
    }
    v5 = *(unsigned int *)(a1 + 20);
    if ( !(_DWORD)v5 )
    {
      goto LABEL_9;
    }
    v6 = *(_QWORD *)(a1 + 24);
    if ( ((v4 + v5 - 1) | 0xFFF) + 1 >= v4 )
    {
      v6 = ((v4 + v5 - 1) | 0xFFF) + 1;
    }
    v7 = (unsigned int)((_DWORD)v2 - v4);
    v8 = v6 - v4;
    if ( v7 < v8 && v8 - v7 >= 4 )
    {
LABEL_11:
      Ulong = XilRegister_ReadUlong(a1, v2);
      while ( (Ulong & 0xFF00) != 0 )
      {
        v2 += HIBYTE(Ulong);
        if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
        {
          if ( (unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline()
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v9 = 83;
            goto LABEL_28;
          }
          return 0LL;
        }
        Ulong = XilRegister_ReadUlong(a1, v2);
        if ( (_BYTE)Ulong == 2 )
        {
          if ( !(unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline() )
          {
            return v2;
          }
          ExtendedCapabilityLength = Register_GetExtendedCapabilityLength(2);
          v12 = *(_QWORD *)(a1 + 24);
          if ( v12 )
          {
            v13 = *(unsigned int *)(a1 + 20);
            if ( (_DWORD)v13 )
            {
              v14 = v13 - 1;
              v15 = *(_QWORD *)(a1 + 24);
              v16 = ((v12 + v14) | 0xFFF) + 1;
              if ( v16 >= v12 )
              {
                v15 = v16;
              }
              v17 = (unsigned int)((_DWORD)v2 - v12);
              v18 = v15 - v12;
              if ( v17 < v18 && ExtendedCapabilityLength <= v18 - v17 )
              {
                return v2;
              }
            }
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return 0LL;
          }
          v9 = 84;
          goto LABEL_28;
        }
      }
    }
    else
    {
LABEL_9:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 82;
LABEL_28:
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          v9,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v2);
      }
    }
    return 0LL;
  }
  return v2;
}
