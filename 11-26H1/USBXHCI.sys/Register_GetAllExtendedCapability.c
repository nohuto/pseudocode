/*
 * XREFs of Register_GetAllExtendedCapability
 * Callers:
 *     Wmi_CreateControllerCapabilities
 * Callees:
 *     Feature_3463600443__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_DD
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUlong
 */

void __fastcall Register_GetAllExtendedCapability(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // r15d
  unsigned int v11; // esi
  int Ulong; // eax
  unsigned __int64 v13; // rdx
  void *v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]

  v3 = *(unsigned int **)(a1 + 56);
  if ( v3 )
  {
    if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 && (v9 = *(unsigned int *)(a1 + 20), (_DWORD)v9) )
      {
        v7 = ((v8 + v9 - 1) | 0xFFF) + 1;
        if ( v7 < v8 )
        {
          v7 = *(_QWORD *)(a1 + 24);
        }
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 24);
      }
    }
    else
    {
      v7 = 0LL;
    }
    v10 = 0;
    while ( 1 )
    {
      if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned __int64)v3 > v7 - 4 )
        {
          return;
        }
        v11 = a3 - v10;
        if ( (unsigned int)(a3 - v10) < 4 )
        {
          return;
        }
      }
      else
      {
        v11 = a3 - v10;
      }
      Ulong = XilRegister_ReadUlong(a1, v3);
      *(_DWORD *)a2 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v18) = *(unsigned __int8 *)(a2 + 1);
        LODWORD(v17) = (unsigned __int8)Ulong;
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          6u,
          0x58u,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v17,
          v18);
      }
      if ( (unsigned __int8)*(_DWORD *)a2 == 1 )
      {
        break;
      }
      if ( (unsigned __int8)*(_DWORD *)a2 == 2 )
      {
        if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline()
          && ((unsigned __int64)v3 > v7 - 16 || v11 < 0x10) )
        {
          return;
        }
        XilRegister_ReadBufferUlong(a1, (__int64)v3, (void *)a2, 4u);
        if ( *(_DWORD *)(a2 + 8) >= 0x10000000u )
        {
          if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() )
          {
            v13 = 4 * ((unsigned __int64)*(unsigned int *)(a2 + 8) >> 28);
            if ( (unsigned __int64)v3 > v7 - v13 || v13 + 16 > v11 )
            {
              return;
            }
          }
          v14 = (void *)(a2 + 16);
          v15 = *(_DWORD *)(a2 + 8) >> 28;
LABEL_32:
          XilRegister_ReadBufferUlong(a1, (__int64)v3, v14, v15);
        }
      }
      if ( *(_DWORD *)a2 == -1 )
      {
        return;
      }
      v16 = *(unsigned __int8 *)(a2 + 1);
      if ( !(_BYTE)v16 )
      {
        return;
      }
      v3 += v16;
      if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 24) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
      {
        return;
      }
      if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( 4 * (unsigned __int64)*(unsigned __int8 *)(a2 + 1) > v11 )
        {
          return;
        }
        v10 += 4 * *(unsigned __int8 *)(a2 + 1);
      }
      a2 += 4LL * *(unsigned __int8 *)(a2 + 1);
    }
    if ( (unsigned int)Feature_3463600443__private_IsEnabledDeviceUsageNoInline()
      && ((unsigned __int64)v3 > v7 - 8 || v11 < 8) )
    {
      return;
    }
    v15 = 2;
    v14 = (void *)a2;
    goto LABEL_32;
  }
}
