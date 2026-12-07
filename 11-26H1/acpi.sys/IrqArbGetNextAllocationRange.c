/*
 * XREFs of IrqArbGetNextAllocationRange
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange
 *     IrqArbIrqFromGsiv
 *     IrqArbpFindBootConfig
 *     IrqArbpFindIrqInAlternatives
 *     LinkNodeCrackPrt
 *     PcisuppIsPciDevice
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_ii
 */

char __fastcall IrqArbGetNextAllocationRange(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r14
  const GUID *v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r10d
  _QWORD *v13; // rax
  int BootConfig; // eax
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rcx
  char result; // al
  int MessageGuid; // [rsp+20h] [rbp-30h]
  char v24[8]; // [rsp+28h] [rbp-28h]
  int v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 v26; // [rsp+48h] [rbp-8h] BYREF
  bool v27; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int v29; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2[4];
  v3 = (__int64)a2;
  v25 = 0;
  v26 = 0LL;
  v28 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v27 = 0;
  v29 = 0;
  if ( *(PVOID *)(v5 + 8) == AcpiDriverObject && (*(_DWORD *)(*(_QWORD *)(v5 + 64) + 8LL) & 0x2000000) != 0 )
  {
    return ArbGetNextAllocationRange(a1, (__int64)a2);
  }
  v6 = a2[5];
  if ( !v6 )
  {
    v6 = a2[7];
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 40) + 4LL) & 0x20) != 0 )
  {
    goto LABEL_46;
  }
  if ( (int)PcisuppIsPciDevice(v5, &v27) < 0 )
  {
    return 0;
  }
  if ( !v27 )
  {
LABEL_46:
    a2 = (_QWORD *)v3;
    return ArbGetNextAllocationRange(a1, (__int64)a2);
  }
  v9 = *(_DWORD **)(v3 + 72);
  if ( !*(_QWORD *)(v3 + 40) )
  {
    *v9 = 4096;
  }
LABEL_10:
  v10 = &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = *v9;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0xAu,
              (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
              *(_QWORD *)v24);
            v10 = &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids;
          }
          if ( *v9 != 4096 )
          {
            break;
          }
          switch ( IrqArbGlobalDistributionDisposition )
          {
            case 0:
              goto LABEL_42;
            case 1:
              *v9 = 4100;
              break;
            case 2:
              *v9 = 4098;
              break;
            default:
LABEL_42:
              *v9 = 4097;
              break;
          }
        }
        if ( *v9 != 4097 )
        {
          break;
        }
        *v9 = 4099;
        v17 = LinkNodeCrackPrt(*(_DEVICE_OBJECT **)(*(_QWORD *)(v3 + 32) + 32LL), &v26, &v25, 0);
        v10 = &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids;
        if ( v17 >= 0 )
        {
          v10 = &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids;
          if ( v26 )
          {
            v18 = *(_DWORD *)(v26 + 40);
            v10 = &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids;
            if ( v18 != -1 )
            {
              v19 = IrqArbIrqFromGsiv(v18);
              v20 = v19;
              v29 = v19;
              if ( (int)IrqArbpFindIrqInAlternatives(v21, v3, v19, &v28) < 0 )
              {
                goto LABEL_10;
              }
              *(_QWORD *)(v3 + 16) = v20;
              v16 = (unsigned int)v20;
              goto LABEL_33;
            }
          }
        }
      }
      v11 = (unsigned int)(*v9 - 4098);
      if ( *v9 == 4098 )
      {
        *v9 = 4099;
        v16 = (unsigned int)IrqArbGlobalStackingIrq;
        v29 = IrqArbGlobalStackingIrq;
        if ( (int)IrqArbpFindIrqInAlternatives(v11, v3, (unsigned int)IrqArbGlobalStackingIrq, &v28) < 0 )
        {
          goto LABEL_10;
        }
        *(_QWORD *)(v3 + 16) = v16;
        goto LABEL_33;
      }
      if ( *v9 != 4099 )
      {
        break;
      }
      *v9 = 4100;
      BootConfig = IrqArbpFindBootConfig(a1, v3, &v29);
      v10 = &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids;
      if ( BootConfig >= 0 )
      {
        v16 = v29;
        if ( (int)IrqArbpFindIrqInAlternatives(v15, v3, v29, &v28) < 0 )
        {
          goto LABEL_10;
        }
        *(_QWORD *)(v3 + 16) = v16;
LABEL_33:
        *(_QWORD *)(v3 + 40) = *(_QWORD *)(v3 + 56) + ((unsigned __int64)v28 << 6);
        goto LABEL_34;
      }
    }
    if ( *v9 == 4100 )
    {
      *v9 = 4101;
      v13 = *(_QWORD **)(v3 + 56);
      *(_QWORD *)(v3 + 40) = v13;
      goto LABEL_44;
    }
  }
  while ( *v9 != 4101 );
  v12 = *(_DWORD *)(v3 + 48);
  *(_QWORD *)(v3 + 40) += 64LL;
  if ( *(_QWORD *)(v3 + 40) >= *(_QWORD *)(v3 + 56) + ((unsigned __int64)v12 << 6) )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v24 = v12;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xBu,
      (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
      *(_QWORD *)v24);
  }
  v13 = *(_QWORD **)(v3 + 40);
LABEL_44:
  *(_QWORD *)(v3 + 16) = *v13;
  v16 = v13[1];
LABEL_34:
  *(_QWORD *)(v3 + 24) = v16;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ii(WPP_GLOBAL_Control->AutoLogContext, (__int64)v10, v7, v8, MessageGuid);
  }
  result = 1;
  ++IrqArbPciAlternativeRotation;
  return result;
}
