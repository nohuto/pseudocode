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
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v12; // r13d
  struct InteractiveControlManager *v13; // rax
  struct InteractiveControlManager *v14; // rax
  __int64 v15; // rcx
  const size_t *v17; // rdx
  NTSTATUS v18; // ecx
  const size_t *v19; // rax
  size_t *v20; // rbx
  const size_t *v21; // rsi
  NTSTATUS SpecificValueCaps; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  ULONG LogicalMin; // esi
  __int64 v29; // rax
  int ScaledComponentValue; // eax
  _DWORD *v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  _DWORD *v38; // rcx
  NTSTATUS v39; // [rsp+40h] [rbp-C0h] BYREF
  USHORT ValueCapsLength; // [rsp+44h] [rbp-BCh] BYREF
  USHORT v41[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+4Ch] [rbp-B4h] BYREF
  const size_t *v43; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v44; // [rsp+58h] [rbp-A8h]
  const size_t *v45; // [rsp+60h] [rbp-A0h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+70h] [rbp-90h] BYREF
  _HIDP_VALUE_CAPS v47; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v42 = a3;
  v5 = a3;
  v39 = a2;
  v44 = a4;
  ValueCapsLength = 1;
  v9 = 0LL;
  memset_0(&ValueCaps, 0, sizeof(ValueCaps));
  v11 = 2LL;
  v12 = 2;
  if ( a4 && !*a4 )
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      goto LABEL_10;
    }
    v13 = InteractiveControlManager::Instance(2LL, v10);
    v11 = 2LL;
    if ( !*((_DWORD *)v13 + 21) )
    {
      v14 = InteractiveControlManager::Instance(2LL, v10);
      v11 = 3LL;
      if ( *((_DWORD *)v14 + 25) )
      {
        v12 = 3;
      }
    }
  }
  if ( !*(_DWORD *)(a1 + 64) && *((_DWORD *)InteractiveControlManager::Instance(v11, v10) + 29) )
  {
    v5 = *((_DWORD *)InteractiveControlManager::Instance(v15, v10) + 27);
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
      v5 = (v5 << 8) / *((_DWORD *)InteractiveControlManager::Instance(0LL, v10) + 35);
    }
    else if ( a2 != 4 )
    {
      return 3221225659LL;
    }
  }
  v17 = (const size_t *)(a1 + 184);
  v18 = a2;
  v19 = *(const size_t **)(a1 + 184);
  while ( v19 != v17 )
  {
    v20 = (size_t *)v19;
    v21 = v19;
    v19 = (const size_t *)*v19;
    v45 = v19;
    if ( *((_DWORD *)v20 + 4) == v18 )
    {
      SpecificValueCaps = HidP_GetSpecificValueCaps(
                            HidP_Feature,
                            1u,
                            *((_WORD *)v20 + 15),
                            0x48u,
                            &ValueCaps,
                            &ValueCapsLength,
                            *(PHIDP_PREPARSED_DATA *)(a1 + 256));
      v4 = SpecificValueCaps;
      if ( SpecificValueCaps < 0 )
      {
        if ( SpecificValueCaps != -1072627708 )
        {
          if ( (unsigned int)dword_1403BFD08 > 2 )
          {
            v42 = *((_DWORD *)v20 + 28);
            v39 = SpecificValueCaps;
            v45 = (const size_t *)"Failed to updated device resolution multiplier. Keeping existing actual resolution.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1403BFD08,
              byte_14038DA2E,
              v25,
              v26,
              &v45,
              (__int64)&v39,
              (__int64)&v42);
          }
          break;
        }
        if ( (unsigned int)dword_1403BFD08 > 4 )
        {
          v43 = (const size_t *)"Device does not support resolution multiplier. Falling back to OS based scaling.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)&dword_1403BFD08,
            byte_14038D577,
            0LL,
            0LL,
            &v43);
        }
        v4 = 0;
      }
      else
      {
        if ( !*((_DWORD *)InteractiveControlManager::Instance(v24, v23) + 21)
          && (v27 = v5 * (__int64)*((int *)v20 + 30)) != 0
          && v5 )
        {
          LogicalMin = ValueCaps.LogicalMin;
          v29 = *((int *)v20 + 29) / v27;
          if ( (int)v29 >= ValueCaps.LogicalMin )
          {
            LogicalMin = *((int *)v20 + 29) / v27;
            if ( (int)v29 > ValueCaps.LogicalMax )
            {
              LogicalMin = ValueCaps.LogicalMax;
            }
          }
        }
        else
        {
          LogicalMin = ValueCaps.LogicalMax;
        }
        if ( *((_DWORD *)v20 + 31) != LogicalMin || v44 && *v44 != *(_DWORD *)(a1 + 60) )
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
            if ( v44 )
            {
              memset_0(&v47, 0, sizeof(v47));
              v41[0] = 1;
              HidP_GetSpecificValueCaps(HidP_Feature, 0xEu, 0, 0x20u, &v47, v41, *(PHIDP_PREPARSED_DATA *)(a1 + 256));
              HidP_SetUsageValue(
                HidP_Feature,
                0xEu,
                v47.LinkCollection,
                0x20u,
                v12,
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
              *((_DWORD *)v20 + 31) = LogicalMin;
            }
          }
        }
        ScaledComponentValue = InteractiveControlParser::GetScaledComponentValue(
                                 (struct tagINTERACTIVECTRL_COMPONENT_ENTRY *)v20,
                                 1);
        v31 = v44;
        *((_DWORD *)v20 + 28) = ScaledComponentValue;
        if ( v31 )
        {
          *(_DWORD *)(a1 + 60) = *v31;
        }
        v21 = v20;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v24, v23) + 21) )
      {
        if ( v5 )
        {
          v34 = v5;
        }
        else
        {
          v34 = *((_DWORD *)v20 + 28);
        }
        *((_DWORD *)v20 + 28) = v34;
      }
      if ( *((_DWORD *)InteractiveControlManager::Instance(v33, v32) + 31) )
      {
        if ( *((_DWORD *)InteractiveControlManager::Instance(v36, v35) + 31) == 1 )
        {
          v37 = *((_DWORD *)v20 + 28);
        }
        else
        {
          v37 = 1;
        }
        v38 = v21;
      }
      else
      {
        v37 = v42;
        if ( !v42 )
        {
          v37 = *((_DWORD *)v20 + 28);
        }
        v38 = v20;
      }
      v38[27] = v37;
      v17 = (const size_t *)(a1 + 184);
      *((_DWORD *)v20 + 26) = 0;
      v19 = v45;
      v18 = v39;
    }
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v4;
}
