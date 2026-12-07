/*
 * XREFs of ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?SetDeviceComponentResolution@InteractiveControlManager@@QEAAJKW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?GetScaledComponentValue@InteractiveControlParser@@SAJPEAUtagINTERACTIVECTRL_COMPONENT_ENTRY@@J@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceIOControl@InteractiveControlDevice@@QEAAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall InteractiveControlDevice::SetComponentResolution(__int64 a1, NTSTATUS a2, int a3, _DWORD *a4)
{
  unsigned __int32 v4; // r12d
  int v5; // r14d
  CHAR *v9; // r15
  __int64 v10; // rcx
  ULONG v11; // r13d
  struct InteractiveControlManager *v12; // rax
  struct InteractiveControlManager *v13; // rax
  __int64 v14; // rcx
  const size_t *v16; // rdx
  NTSTATUS v17; // ecx
  const size_t *v18; // rax
  size_t *v19; // rbx
  const size_t *v20; // rsi
  NTSTATUS SpecificValueCaps; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  ULONG LogicalMin; // esi
  __int64 v27; // rax
  int ScaledComponentValue; // eax
  _DWORD *v29; // rsi
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  _DWORD *v34; // rcx
  NTSTATUS v35; // [rsp+40h] [rbp-C0h] BYREF
  USHORT ValueCapsLength; // [rsp+44h] [rbp-BCh] BYREF
  USHORT v37[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  const size_t *v39; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v40; // [rsp+58h] [rbp-A8h]
  const size_t *v41; // [rsp+60h] [rbp-A0h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+70h] [rbp-90h] BYREF
  _HIDP_VALUE_CAPS v43; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v38 = a3;
  v5 = a3;
  v35 = a2;
  v40 = a4;
  ValueCapsLength = 1;
  v9 = 0LL;
  memset_0(&ValueCaps, 0, sizeof(ValueCaps));
  v10 = 2LL;
  v11 = 2;
  if ( a4 && !*a4 )
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      goto LABEL_10;
    }
    v12 = InteractiveControlManager::Instance(2LL);
    v10 = 2LL;
    if ( !*((_DWORD *)v12 + 21) )
    {
      v13 = InteractiveControlManager::Instance(2LL);
      v10 = 3LL;
      if ( *((_DWORD *)v13 + 25) )
      {
        v11 = 3;
      }
    }
  }
  if ( !*(_DWORD *)(a1 + 64) && *((_DWORD *)InteractiveControlManager::Instance(v10) + 29) )
  {
    v5 = *((_DWORD *)InteractiveControlManager::Instance(v14) + 27);
  }
LABEL_10:
  if ( a2 == STATUS_WAIT_1 )
  {
    return 3221225659LL;
  }
  if ( a2 != STATUS_WAIT_2 )
  {
    if ( a2 == STATUS_WAIT_3 )
    {
      v5 = (v5 << 8) / *((_DWORD *)InteractiveControlManager::Instance(0LL) + 35);
    }
    else if ( a2 != 4 )
    {
      return 3221225659LL;
    }
  }
  v16 = (const size_t *)(a1 + 184);
  v17 = a2;
  v18 = *(const size_t **)(a1 + 184);
  while ( v18 != v16 )
  {
    v19 = (size_t *)v18;
    v20 = v18;
    v18 = (const size_t *)*v18;
    v41 = v18;
    if ( *((_DWORD *)v19 + 4) == v17 )
    {
      SpecificValueCaps = HidP_GetSpecificValueCaps(
                            HidP_Feature,
                            1u,
                            *((_WORD *)v19 + 15),
                            0x48u,
                            &ValueCaps,
                            &ValueCapsLength,
                            *(PHIDP_PREPARSED_DATA *)(a1 + 256));
      v4 = SpecificValueCaps;
      if ( SpecificValueCaps < 0 )
      {
        if ( SpecificValueCaps != -1072627708 )
        {
          if ( (unsigned int)dword_1403BECD0 > 2 )
          {
            v38 = *((_DWORD *)v19 + 28);
            v35 = SpecificValueCaps;
            v41 = (const size_t *)"Failed to updated device resolution multiplier. Keeping existing actual resolution.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1403BECD0,
              byte_14038C9E8,
              v23,
              v24,
              &v41,
              (__int64)&v35,
              (__int64)&v38);
          }
          break;
        }
        if ( (unsigned int)dword_1403BECD0 > 4 )
        {
          v39 = (const size_t *)"Device does not support resolution multiplier. Falling back to OS based scaling.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403BECD0,
            byte_14038C572,
            0LL,
            0LL,
            &v39);
        }
        v4 = 0;
      }
      else
      {
        if ( !*((_DWORD *)InteractiveControlManager::Instance(v22) + 21)
          && (v25 = v5 * (__int64)*((int *)v19 + 30)) != 0
          && v5 )
        {
          LogicalMin = ValueCaps.LogicalMin;
          v27 = *((int *)v19 + 29) / v25;
          if ( (int)v27 >= ValueCaps.LogicalMin )
          {
            LogicalMin = *((int *)v19 + 29) / v25;
            if ( (int)v27 > ValueCaps.LogicalMax )
            {
              LogicalMin = ValueCaps.LogicalMax;
            }
          }
        }
        else
        {
          LogicalMin = ValueCaps.LogicalMax;
        }
        if ( *((_DWORD *)v19 + 31) != LogicalMin || v40 && *v40 != *(_DWORD *)(a1 + 60) )
        {
          if ( !v9 )
          {
            v9 = (CHAR *)Win32AllocPoolZInit(*(unsigned __int16 *)(a1 + 84), 1819440195LL);
            if ( !v9 )
            {
              return (unsigned __int32)-1073741670;
            }
          }
          *v9 = ValueCaps.ReportID;
          if ( (int)InteractiveControlDevice::SendDeviceIOControl(
                      (InteractiveControlDevice *)a1,
                      0xB0192u,
                      0LL,
                      0LL,
                      v9,
                      *(unsigned __int16 *)(a1 + 84),
                      0LL) >= 0 )
          {
            if ( v40 )
            {
              memset_0(&v43, 0, sizeof(v43));
              v37[0] = 1;
              HidP_GetSpecificValueCaps(HidP_Feature, 0xEu, 0, 0x20u, &v43, v37, *(PHIDP_PREPARSED_DATA *)(a1 + 256));
              HidP_SetUsageValue(
                HidP_Feature,
                0xEu,
                v43.LinkCollection,
                0x20u,
                v11,
                *(PHIDP_PREPARSED_DATA *)(a1 + 256),
                v9,
                *(unsigned __int16 *)(a1 + 84));
            }
            if ( HidP_SetUsageValue(
                   HidP_Feature,
                   1u,
                   ValueCaps.LinkCollection,
                   0x48u,
                   LogicalMin,
                   *(PHIDP_PREPARSED_DATA *)(a1 + 256),
                   v9,
                   *(unsigned __int16 *)(a1 + 84)) >= 0
              && (int)InteractiveControlDevice::SendDeviceIOControl(
                        (InteractiveControlDevice *)a1,
                        0xB0191u,
                        v9,
                        *(unsigned __int16 *)(a1 + 84),
                        0LL,
                        0,
                        0LL) >= 0 )
            {
              *((_DWORD *)v19 + 31) = LogicalMin;
            }
          }
        }
        ScaledComponentValue = InteractiveControlParser::GetScaledComponentValue(
                                 (struct tagINTERACTIVECTRL_COMPONENT_ENTRY *)v19,
                                 1);
        v29 = v40;
        *((_DWORD *)v19 + 28) = ScaledComponentValue;
        if ( v29 )
        {
          *(_DWORD *)(a1 + 60) = *v29;
        }
        v20 = v19;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v22) + 21) )
      {
        if ( v5 )
        {
          v31 = v5;
        }
        else
        {
          v31 = *((_DWORD *)v19 + 28);
        }
        *((_DWORD *)v19 + 28) = v31;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v30) + 31) )
      {
        if ( *((_DWORD *)InteractiveControlManager::Instance(v32) + 31) == 1 )
        {
          v33 = *((_DWORD *)v19 + 28);
        }
        else
        {
          v33 = 1;
        }
        v34 = v20;
      }
      else
      {
        v33 = v38;
        if ( !v38 )
        {
          v33 = *((_DWORD *)v19 + 28);
        }
        v34 = v19;
      }
      v34[27] = v33;
      v16 = (const size_t *)(a1 + 184);
      *((_DWORD *)v19 + 26) = 0;
      v18 = v41;
      v17 = v35;
    }
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v4;
}
