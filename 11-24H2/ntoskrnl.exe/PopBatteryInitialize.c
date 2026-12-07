/*
 * XREFs of PopBatteryInitialize
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopBatteryInitialize(__int64 a1)
{
  IRP *v2; // rcx
  NTSTATUS result; // eax
  int v4; // eax
  __int128 v5; // xmm1
  IRP *v6; // rcx
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  bool v12; // zf
  const char *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // rdx
  PCSID ExplicitScope; // [rsp+20h] [rbp-E0h]
  WNF_CHANGE_STAMP MatchingChangeStamp[2]; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-B8h]
  int v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+70h] [rbp-90h] BYREF
  __int128 Buffer; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+88h] [rbp-78h]
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __m256i v29; // [rsp+A0h] [rbp-60h] BYREF
  int v30; // [rsp+C0h] [rbp-40h]
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+C8h] [rbp-38h] BYREF
  int *v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F8h] [rbp-8h] BYREF
  char v35; // [rsp+FCh] [rbp-4h]

  v27 = 0;
  v29.m256i_i64[0] = *(unsigned int *)(a1 + 108);
  v2 = *(IRP **)(a1 + 56);
  v30 = 0;
  Buffer = 0LL;
  v28 = 0LL;
  memset(&v29.m256i_u64[1], 0, 24);
  PopPrepareIoctl(v2, 0x294044u, 0, (struct _IRP *)&v29, 0xCu, 0x24u);
  result = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
  if ( result >= 0 )
  {
    v4 = v30;
    v5 = *(_OWORD *)&v29.m256i_u64[2];
    *(_OWORD *)(a1 + 112) = *(_OWORD *)v29.m256i_i8;
    *(_OWORD *)(a1 + 128) = v5;
    *(_DWORD *)(a1 + 144) = v4;
    if ( !(unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline()
      || !HIBYTE(word_140F0C7C0) )
    {
LABEL_13:
      v12 = *(_BYTE *)(a1 + 116) == 0;
      v13 = "non-rechargeable";
      v34 = *(_DWORD *)(a1 + 120);
      if ( !v12 )
      {
        v13 = "rechargeable";
      }
      v24 = *(_DWORD *)(a1 + 144);
      v23 = *(_DWORD *)(a1 + 140);
      v22 = *(_DWORD *)(a1 + 136);
      v21 = *(_DWORD *)(a1 + 132);
      v20 = *(_DWORD *)(a1 + 128);
      v19 = *(_DWORD *)(a1 + 124);
      MatchingChangeStamp[0] = *(_DWORD *)(a1 + 112);
      LODWORD(ExplicitScope) = *(_DWORD *)(a1 + 108);
      v35 = 0;
      DbgPrintEx(
        0x92u,
        2u,
        "\n"
        "Battery Information [%p]\n"
        "|-- Tag                 = %u\n"
        "|-- Capabilities        = 0x%08x\n"
        "|-- Technology          = %s\n"
        "|-- Chemistry           = %s\n"
        "|-- DesignedCapacity    = %u\n"
        "|-- FullChargedCapacity = %u\n"
        "|-- DefaultAlert1       = %u\n"
        "|-- DefaultAlert2       = %u\n"
        "|-- CriticalBias        = %u\n"
        "|-- CycleCount          = %u\n",
        a1,
        ExplicitScope,
        *(_QWORD *)MatchingChangeStamp,
        v13,
        &v34,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24);
      *(_DWORD *)(a1 + 104) = 3;
      if ( (unsigned int)Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( PopBatteryTestExemptPolicy && (*(_DWORD *)(a1 + 112) & 0x10) == 0 )
        {
          if ( (unsigned int)dword_140E07748 > 5 )
          {
            v25 = *(_DWORD *)(a1 + 108);
            v33 = 4LL;
            v32 = &v25;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E07748,
              (unsigned __int8 *)&byte_14004D3EF,
              0LL,
              0LL,
              3u,
              &v31);
          }
          goto LABEL_26;
        }
        v14 = (_QWORD *)qword_140F0C558;
        v15 = (_QWORD *)(a1 + 64);
        if ( *(__int64 **)qword_140F0C558 == &qword_140F0C550 )
        {
          *v15 = &qword_140F0C550;
          v15[1] = v14;
          *v14 = v15;
LABEL_25:
          ++dword_140F0C534;
          byte_140F0C538 = 1;
          qword_140F0C558 = (__int64)v15;
LABEL_26:
          ++dword_140F0C5B4;
          return 0;
        }
      }
      else
      {
        v16 = (_QWORD *)qword_140F0C558;
        v15 = (_QWORD *)(a1 + 64);
        if ( *(__int64 **)qword_140F0C558 == &qword_140F0C550 )
        {
          *v15 = &qword_140F0C550;
          v15[1] = v16;
          *v16 = v15;
          goto LABEL_25;
        }
      }
      __fastfail(3u);
    }
    v6 = *(IRP **)(a1 + 56);
    v28 = *(unsigned int *)(a1 + 108);
    PopPrepareIoctl(v6, 0x294078u, 0, (struct _IRP *)&v28, 8u, 0x10u);
    if ( IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56)) < 0 )
    {
      *(_DWORD *)(a1 + 148) = 0;
      *(_DWORD *)(a1 + 152) = -1;
      v11 = -1;
      *(_DWORD *)(a1 + 156) = -1;
      v9 = -1;
      *(_DWORD *)(a1 + 160) = -1;
      v10 = -1;
      BYTE3(Buffer) = 0;
      LOBYTE(v7) = 0;
    }
    else
    {
      v7 = v28;
      v8 = -1;
      if ( (v28 & 6) != 0 )
      {
        v9 = DWORD2(v28);
        v10 = HIDWORD(v28);
        *(_DWORD *)(a1 + 288) = -1;
        *(_DWORD *)(a1 + 284) = -1;
        v8 = DWORD1(v28);
        *(_DWORD *)(a1 + 156) = v9;
        *(_DWORD *)(a1 + 160) = v10;
        *(_DWORD *)(a1 + 148) = v7;
        BYTE3(Buffer) = 1;
      }
      else
      {
        *(_DWORD *)(a1 + 148) = 0;
        LOBYTE(v7) = 0;
        *(_DWORD *)(a1 + 156) = -1;
        v9 = -1;
        *(_DWORD *)(a1 + 160) = -1;
        v10 = -1;
        BYTE3(Buffer) = 0;
      }
      *(_DWORD *)(a1 + 152) = v8;
      v11 = v8;
      if ( (v7 & 2) != 0 )
      {
        BYTE4(Buffer) = 1;
LABEL_12:
        *((_QWORD *)&Buffer + 1) = __PAIR64__(v9, v11);
        BYTE5(Buffer) = (v7 & 4) != 0;
        v27 = v10;
        BYTE7(Buffer) = v7 & 1;
        BYTE6(Buffer) = (v7 & 8) != 0;
        LOBYTE(Buffer) = 0;
        ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMIT_CAPABILITIES, &Buffer, 0x14u, 0LL, 0LL, 0, 0);
        goto LABEL_13;
      }
    }
    BYTE4(Buffer) = 0;
    goto LABEL_12;
  }
  return result;
}
