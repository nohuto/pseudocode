/*
 * XREFs of HUBHTX_ValidateAndCacheHubConfigDescriptor
 * Callers:
 *     HUBHSM_ValidatingHubConfigurationDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBHTX_ValidateAndCacheHubConfigDescriptor(__int64 a1)
{
  __int16 v1; // ax
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v4; // rsi
  unsigned int v5; // eax
  PVOID Pool2; // rax
  int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // rcx
  void *v10; // rcx
  char v12[4]; // [rsp+28h] [rbp-60h]
  char v13[4]; // [rsp+30h] [rbp-58h]
  _WORD v14[2]; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+44h] [rbp-44h]
  __int128 v16; // [rsp+48h] [rbp-40h]
  __int64 (__fastcall *v17)(); // [rsp+58h] [rbp-30h]
  __int64 (__fastcall *v18)(); // [rsp+60h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp-18h]

  v1 = *(_WORD *)(a1 + 2474);
  v2 = *(unsigned __int16 **)(a1 + 1272);
  v14[1] = 0;
  v16 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v14[0] = v1;
  v15 = *(_DWORD *)(a1 + 256);
  v17 = HUBMISC_LogDescriptorValidationErrorForHub;
  v18 = HUBMISC_LogDescriptorValidationWarningForHub;
  v5 = v2[1];
  v19 = a1;
  if ( (unsigned __int16)v5 >= 0xFFu )
  {
LABEL_7:
    v8 = *(unsigned __int16 *)(a1 + 2620);
    v9 = *(_QWORD *)(a1 + 1272);
    if ( (unsigned __int16)v8 >= *(_WORD *)(v9 + 2) )
    {
      v8 = *(unsigned __int16 *)(v9 + 2);
    }
    if ( HUBDESC_ValidateConfigurationDescriptorSet(v9, v8, (__int64)v14, *(void **)(a1 + 2536), 0LL) )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 1272) + 2LL) == *(_WORD *)(a1 + 2620) )
      {
        v7 = 0;
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = *(unsigned __int16 *)(a1 + 2620);
        *(_DWORD *)v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1272) + 2LL);
        WPP_RECORDER_SF_dD(
          *(PVOID *)(a1 + 2536),
          2u,
          3u,
          0x16u,
          &WPP_70469c384dd13630d566350a6f2705ad_Traceguids,
          *(_DWORD *)v12,
          *(_DWORD *)v13);
      }
      ((void (__fastcall *)(__int64, __int64))v17)(v19, 61LL);
    }
    v7 = -1073741823;
    goto LABEL_16;
  }
  v4 = v2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'h3HU');
  *(_QWORD *)(a1 + 1272) = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, v2, v2[1]);
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2536), 2u, 3u, 0x15u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
  }
  v7 = -1073741670;
LABEL_16:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'h3HU');
  }
  if ( v7 < 0 )
  {
    v10 = *(void **)(a1 + 1272);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'h3HU');
      *(_QWORD *)(a1 + 1272) = 0LL;
    }
  }
  return ((v7 >> 31) & 0xFFFFFFF8) + 2053;
}
