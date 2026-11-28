/*
 * XREFs of GetMsExtendedConfigDescriptor @ 0x140025E24
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x14000FF90 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252E0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsExtendedConfigDescriptor(__int64 *a1)
{
  void *v2; // rbp
  int v3; // edx
  _DWORD *Pool2; // rsi
  __int64 v5; // rdx
  int MsOsFeatureDescriptor; // ebx
  __int64 v8; // rax
  __int64 v9; // r9
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // r9d
  int v13; // r9d
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0;
  if ( !a1[141] )
  {
    v2 = 0LL;
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 16LL, 1130525525LL);
    if ( !Pool2 )
    {
      MsOsFeatureDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = 2;
        WPP_RECORDER_SF_(a1[172], v3, 8, 20, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
      }
      goto LABEL_11;
    }
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((__int64)a1, 0, 0, 4u, Pool2, 0x10u, &v16);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v14) = MsOsFeatureDescriptor;
        WPP_RECORDER_SF_d(a1[172], 4u, 1u, 0x15u, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids, v14);
      }
      goto LABEL_6;
    }
    if ( v16 == 16
      && Pool2[1] == 262400
      && (v8 = *((unsigned __int8 *)Pool2 + 8), (_BYTE)v8)
      && (v9 = (unsigned int)*Pool2, v5 = 24 * v8 + 16, v9 == v5) )
    {
      v2 = (void *)ExAllocatePool2(64LL, (unsigned int)v9, 1130525525LL);
      if ( !v2 )
      {
        MsOsFeatureDescriptor = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_6;
        v12 = 23;
LABEL_25:
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_(a1[172], v10, 8, v12, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
LABEL_6:
        ExFreePoolWithTag(Pool2, 0x43627355u);
        if ( MsOsFeatureDescriptor >= 0 )
        {
          a1[140] = (__int64)v2;
          return (unsigned int)MsOsFeatureDescriptor;
        }
        if ( v2 )
          ExFreePoolWithTag(v2, 0x43627355u);
LABEL_11:
        a1[140] = 0LL;
        if ( MsOsFeatureDescriptor == -1073741637 )
          return 0;
        return (unsigned int)MsOsFeatureDescriptor;
      }
      MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((__int64)a1, 0, 0, 4u, v2, *Pool2, &v16);
      if ( MsOsFeatureDescriptor < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v15) = MsOsFeatureDescriptor;
          WPP_RECORDER_SF_D(a1[172], 2u, 8u, 0x18u, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids, v15);
        }
        goto LABEL_6;
      }
      v11 = v16;
      if ( v16 == *Pool2 && RtlCompareMemory(Pool2, v2, 0x10uLL) == 16 )
      {
        MsOsFeatureDescriptor = USBD_ValidateExtendedConfigurationDescriptor(
                                  (unsigned int *)v2,
                                  v11,
                                  a1[7],
                                  *(unsigned __int16 *)(a1[7] + 2));
        if ( MsOsFeatureDescriptor >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_6;
        v12 = 26;
        goto LABEL_25;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 25;
LABEL_37:
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_(a1[172], v5, 8, v13, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 22;
      goto LABEL_37;
    }
    MsOsFeatureDescriptor = -1073741811;
    goto LABEL_6;
  }
  return 0LL;
}
