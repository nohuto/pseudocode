/*
 * XREFs of WfpAleAcquirePeerInformation @ 0x14003E1D0
 * Callers:
 *     WfpUpdateConnectionContext @ 0x14003C1F4 (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x14003DF8C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A490 (WfpAlepLookupPeerInformation.c)
 *     Feature_4117992762__private_IsEnabledDeviceUsageNoInline @ 0x140169ED0 (Feature_4117992762__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleAcquirePeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int8 *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  _DWORD *v18; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 v23; // [rsp+78h] [rbp+20h]

  v23 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (Feature_4117992762__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_4117992762__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_4117992762__private_IsEnabledDeviceUsageNoInline();
  v10 = (__int64)a5;
  if ( IsEnabledDeviceUsageNoInline )
    *a5 = 0LL;
  v11 = HIBYTE(a1)
      + 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))));
  if ( a3 )
  {
    v12 = 4LL;
    v13 = a3;
    if ( a2 != 2 )
      v12 = 16LL;
    do
    {
      v14 = *v13++;
      v11 = v14 + 37 * v11;
      --v12;
    }
    while ( v12 );
    v22 = v11;
  }
  v22 = ((HIBYTE(v23) + 37 * ((unsigned __int8)a4 + 37 * v11)) << gAleNumHashEntryBits) | 2;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v15 = 4;
    }
  }
  v16 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, &v22, v10);
  if ( !v16 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v10 + 24LL));
    }
    else
    {
      if ( (Feature_4117992762__private_featureState & 0x10) != 0 )
        v17 = Feature_4117992762__private_featureState & 1;
      else
        v17 = Feature_4117992762__private_IsEnabledDeviceUsageNoInline();
      if ( v17 )
        *(_QWORD *)v10 = 0LL;
      v16 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          (unsigned int)"WfpAleAcquirePeerInformation",
          37);
      }
    }
  }
  if ( gWfpPerProContext )
  {
    v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v18 == 4 )
      *v18 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v16;
}
