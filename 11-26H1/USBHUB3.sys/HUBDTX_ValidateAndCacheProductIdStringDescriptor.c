/*
 * XREFs of HUBDTX_ValidateAndCacheProductIdStringDescriptor
 * Callers:
 *     HUBDSM_ValidatingLanguageSpecificProductIdString
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateStringDescriptor
 *     McTemplateK0p_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDTX_ValidateAndCacheProductIdStringDescriptor(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 *v2; // r14
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edx
  bool v8; // zf
  __int64 v9; // r9
  __int64 v10; // rcx
  SIZE_T v11; // rbx
  PVOID Pool2; // rax
  _WORD v14[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+34h] [rbp-3Ch]
  __int64 v16; // [rsp+38h] [rbp-38h]
  int v17; // [rsp+40h] [rbp-30h]
  int v18; // [rsp+44h] [rbp-2Ch]
  void (__fastcall *v19)(__int64, ULONG); // [rsp+48h] [rbp-28h]
  void *v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+58h] [rbp-18h]
  _BOOL8 v22; // [rsp+60h] [rbp-10h]
  unsigned int v23; // [rsp+A0h] [rbp+30h] BYREF

  v1 = *(_DWORD *)(a1 + 264);
  v2 = (unsigned __int8 *)(a1 + 1740);
  v4 = 4077;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  v6 = *(_QWORD *)(a1 + 8);
  v21 = a1;
  v16 = 0LL;
  v7 = *(_DWORD *)(v5 + 4);
  v14[0] = *(_WORD *)(a1 + 1998);
  v15 = *(_DWORD *)(a1 + 172);
  v22 = 0LL;
  *(_WORD *)((char *)&v16 + 5) = (v7 & 0x20) != 0;
  v14[1] = 0;
  HIBYTE(v16) = (v7 & 0x2000) != 0;
  v18 = 0;
  v8 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  BYTE4(v16) = (v7 & 0x4000) != 0;
  v23 = 0;
  v22 = !v8;
  v17 = *(_DWORD *)(v6 + 220);
  v19 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v20 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  if ( HUBDESC_InternalValidateStringDescriptor(v2, v1, &v23, v9, *(PVOID *)(v6 + 1432), (__int64)v14) )
  {
    v11 = *v2;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'd3HU');
    *(_QWORD *)(a1 + 2040) = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v2, v11);
      return v4;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x5Du,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 2440) = 1073807383;
  }
  v4 = 4065;
  if ( (byte_14006FD11 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v10,
      &USBHUB3_ETW_EVENT_INVALID_PRODUCT_ID_STRING_DESCRIPTOR,
      (const GUID *)(a1 + 1524),
      *(_QWORD *)(a1 + 24));
  }
  return v4;
}
