/*
 * XREFs of IommupDeviceEnableSvm
 * Callers:
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuFreeDomainId
 *     HalpIommuGetDomainId
 *     IommuDisableDevicePasid
 *     IommuEnableDevicePasid
 *     IommuGetLeastMaximumSupportedAsidValue
 *     IommupHvAttachPasidDevice
 *     IommupHvDetachPasidDevice
 *     IommupMapDeviceInternal
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommupUnmapDeviceInternal
 */

__int64 __fastcall IommupDeviceEnableSvm(__int64 a1, char a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebp
  KSPIN_LOCK **v4; // r15
  char v5; // r13
  unsigned int LeastMaximumSupportedAsidValue; // edi
  int *v9; // r14
  int v10; // edi
  int DomainId; // eax
  int v12; // eax
  int v13; // eax
  int v15; // [rsp+70h] [rbp+8h] BYREF
  ULONG v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = -1;
  v15 = 0;
  v4 = 0LL;
  v5 = 0;
  v16 = -1;
  v17 = 0LL;
  if ( HalpHvIommu )
  {
    LeastMaximumSupportedAsidValue = IommupHvMaximumAsids;
  }
  else
  {
    LeastMaximumSupportedAsidValue = IommuGetLeastMaximumSupportedAsidValue();
  }
  if ( a2 )
  {
    v9 = (int *)(a1 + 384);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 312) || !*(_QWORD *)(a1 + 320) || !*(_QWORD *)(a1 + 328) )
    {
      v10 = -1073741822;
      goto LABEL_31;
    }
    if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 288), &v15) < 0
      || (v15 & 4) == 0
      || 1 << ((unsigned __int8)v15 >> 3) < LeastMaximumSupportedAsidValue )
    {
      v10 = -1073741637;
      goto LABEL_31;
    }
    v9 = (int *)(a1 + 384);
    *(_DWORD *)(a1 + 384) = v15 & 0xF8 | *(_DWORD *)(a1 + 384) & 0xFFFFFF07 | 4;
  }
  if ( !HalpHvIommu )
  {
    DomainId = HalpIommuGetDomainId(*(_QWORD *)(a1 + 32), &v16);
    v3 = v16;
    v10 = DomainId;
    if ( DomainId < 0 )
    {
      goto LABEL_31;
    }
    if ( v16 - 1 > 0xFFFFFFFD )
    {
      v10 = -1073741670;
      goto LABEL_31;
    }
    *(_DWORD *)(a1 + 72) = v16;
    v5 = 1;
  }
  v12 = IommupPasidDeviceCreate(a1, 0, &v17);
  v2 = v17;
  v10 = v12;
  if ( v12 >= 0 )
  {
    if ( HalpHvIommu )
    {
      v13 = IommupHvAttachPasidDevice(a1);
    }
    else
    {
      v4 = *(KSPIN_LOCK ***)(v17 + 56);
      v10 = IommupMapDeviceInternal(*v4, a1, v9);
      if ( v10 < 0 )
      {
        goto LABEL_31;
      }
      v13 = IommuEnableDevicePasid((__int64 *)v4, a1);
    }
    v10 = v13;
    if ( v13 >= 0 )
    {
      if ( a2 )
      {
        return (unsigned int)v10;
      }
      v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 288), v9, xHalGetInterruptTranslator, a1);
      if ( v10 >= 0 )
      {
        return (unsigned int)v10;
      }
      if ( HalpHvIommu )
      {
        IommupHvDetachPasidDevice(a1);
      }
      else
      {
        IommuDisableDevicePasid((__int64)v4, a1);
      }
    }
  }
LABEL_31:
  if ( *(_QWORD *)(a1 + 96) )
  {
    IommupUnmapDeviceInternal((__int64)*v4, a1);
  }
  if ( v2 )
  {
    IommupPasidDeviceDelete(v2);
  }
  if ( v5 )
  {
    HalpIommuFreeDomainId(*(_QWORD *)(a1 + 32), v3);
    *(_DWORD *)(a1 + 72) = -1;
  }
  *(_DWORD *)(a1 + 384) &= 0xFFFFFF03;
  return (unsigned int)v10;
}
