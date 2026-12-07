/*
 * XREFs of ?ndisPostSetOpenRSSParametersHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 * Callers:
 *     ?ndisPostSetOpenRSSParameters@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisPostSetOpenRSSv2Parameters@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPostSetOpenRSSParametersHelper(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        struct _NDIS_RECEIVE_SCALE_PARAMETERS *a3)
{
  unsigned int v6; // r14d
  char v7; // bp
  int HashInformation; // r12d
  bool v9; // bl
  unsigned int v10; // edx
  _NDIS_OPEN_BLOCK *i; // rsi
  _NDIS_RECEIVE_SCALE_PARAMETERS *NdisRSSParameters; // rcx
  int v13; // ebx
  _NDIS_RECEIVE_SCALE_PARAMETERS *RssParametersBuffer; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || a3 )
  {
    v10 = a3->IndirectionTableOffset + a3->IndirectionTableSize;
    if ( a3->Header.Revision < 2u )
    {
      v6 = 0;
    }
    else
    {
      v6 = a3->ProcessorMasksOffset + a3->NumberOfProcessorMasks * a3->ProcessorMasksEntrySize;
    }
    v7 = 1;
    if ( v10 <= a3->HashSecretKeyOffset + a3->HashSecretKeySize )
    {
      v10 = a3->HashSecretKeyOffset + a3->HashSecretKeySize;
    }
    HashInformation = (unsigned __int8)a3->HashInformation;
    if ( v10 > v6 )
    {
      v6 = v10;
    }
    v9 = (a3->Flags & 0x10) != 0;
  }
  else
  {
    if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x8Bu,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        a1);
    }
    v6 = 0;
    v7 = 1;
    HashInformation = 0;
    v9 = 1;
  }
  if ( (!(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || a3) && HashInformation && !v9 )
  {
    v7 = 0;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  for ( i = a1->OpenQueue; i; i = i->MiniportNextOpen )
  {
    NdisRSSParameters = i->NdisRSSParameters;
    if ( NdisRSSParameters && i != a2 )
    {
      if ( v7 )
      {
        i->NdisRSSParameters = 0LL;
      }
      else
      {
        v13 = NdisRSSParameters->HashInformation & 0xFFFF00;
        memmove(NdisRSSParameters, a3, v6);
        i->NdisRSSParameters->HashInformation = HashInformation | v13;
      }
    }
  }
  if ( v7 )
  {
    a2->NdisRSSParameters = 0LL;
  }
  else
  {
    RssParametersBuffer = (_NDIS_RECEIVE_SCALE_PARAMETERS *)a2->RssParametersBuffer;
    a2->NdisRSSParameters = RssParametersBuffer;
    memmove(RssParametersBuffer, a3, v6);
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
}
