/*
 * XREFs of GetMsOs20DescriptorSet @ 0x140026190
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C47C (WPP_RECORDER_SF_dd.c)
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1400153C0 (memset.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252E0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  void *v2; // rbp
  _WORD *Pool2; // rax
  int v4; // edx
  _WORD *v5; // rsi
  int MsOsFeatureDescriptor; // ebx
  int v7; // edx
  void *v8; // rax
  int v9; // edx
  int v10; // r9d
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = 0;
  v2 = 0LL;
  Pool2 = (_WORD *)ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v5 = Pool2;
  if ( !Pool2 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v4, 8, 27, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
    }
LABEL_33:
    *(_QWORD *)(a1 + 1128) = 0LL;
    if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
      *(_DWORD *)(a1 + 1136) = 0;
    if ( MsOsFeatureDescriptor == -1073741637 )
      return 0;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  *(_QWORD *)Pool2 = 0LL;
  Pool2[4] = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, Pool2, 0xAu, &v15);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0x1Cu,
        (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
        v12);
    }
    goto LABEL_27;
  }
  if ( v15 != 10 || *v5 != 10 || v5[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_26:
      MsOsFeatureDescriptor = -1073741668;
      goto LABEL_27;
    }
    v10 = 29;
LABEL_25:
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v7, 1, v10, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
    goto LABEL_26;
  }
  if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() && v5[4] < 0xAu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = 10;
      LODWORD(v12) = (unsigned __int16)v5[4];
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0x1Eu,
        (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
        v12,
        v14);
    }
    goto LABEL_26;
  }
  v8 = (void *)ExAllocatePool2(64LL, (unsigned __int16)v5[4], 1130525525LL);
  v2 = v8;
  if ( !v8 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v9, 8, 31, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
    }
    goto LABEL_27;
  }
  memset(v8, 0, (unsigned __int16)v5[4]);
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7u, v2, (unsigned __int16)v5[4], &v15);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    if ( v15 == (unsigned __int16)v5[4] )
      goto LABEL_27;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v10 = 33;
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x20u,
      (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
      v13);
  }
LABEL_27:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( v2 )
      ExFreePoolWithTag(v2, 0x43627355u);
    goto LABEL_33;
  }
  if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() )
    *(_DWORD *)(a1 + 1136) = v15;
  *(_QWORD *)(a1 + 1128) = v2;
  return (unsigned int)MsOsFeatureDescriptor;
}
