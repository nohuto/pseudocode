/*
 * XREFs of SepTokenDeleteMethod
 * Callers:
 *     ObpRemoveObjectRoutine
 * Callees:
 *     AuthzBasepFreeSecurityAttributesList
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     Feature_2045735225__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObject
 *     SepDeleteClaimAttributes
 *     SepDeleteTokenUserAndGroups
 *     SepDereferenceAgentIdDescriptor
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepDeReferenceLogonSession
 *     SepDeReferenceLogonSessionDirect
 *     SepDereferenceLowBoxNumberEntry
 *     SepFreeTokenCapabilities
 *     SepModifyTokenPolicyCounter
 *     SepRefDerefLuidToIndexEntryIfNecessary
 *     SepRemoveTokenLogonSession
 */

void __fastcall SepTokenDeleteMethod(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD **v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  _ERESOURCE *v15; // rcx
  void *v16; // rcx

  if ( SeTokenLeakTracking )
  {
    SepRemoveTokenLogonSession(a1);
    v2 = *(void **)(a1 + 1144);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  v3 = *(void **)(a1 + 1096);
  if ( v3 )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x8000) != 0 )
    {
      SepDeleteClaimAttributes(v3);
    }
    *(_QWORD *)(a1 + 1096) = 0LL;
  }
  if ( SepTokenSidSharingEnabled )
  {
    SepDeleteTokenUserAndGroups(a1);
  }
  if ( (*(_DWORD *)(a1 + 200) & 0x1000000) != 0 )
  {
    _InterlockedDecrement(&SepLearningModeTokenCount);
  }
  if ( (unsigned int)Feature_2045735225__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a1 + 200) & 0x10000000) != 0 )
  {
    SepDeReferenceLogonSession((_DWORD *)(*(_QWORD *)(a1 + 216) + 16LL), *(_EJOB **)(*(_QWORD *)(a1 + 216) + 192LL));
  }
  if ( (*(_DWORD *)(a1 + 200) & 0x20) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 1080);
    if ( v4 )
    {
      SepDereferenceLowBoxNumberEntry(*(_DWORD *)(a1 + 120), v4);
    }
    v5 = *(_QWORD *)(a1 + 1088);
    v6 = (_QWORD **)(a1 + 216);
    if ( v5 )
    {
      SepDereferenceCachedHandlesEntryInternal((ULONG_PTR)(*v6 + 12), 0, v5, 0LL);
    }
    v7 = *(_QWORD *)(a1 + 1152);
    if ( v7 )
    {
      SepDereferenceCachedHandlesEntryInternal((ULONG_PTR)(*v6 + 12), 0, v7, 0LL);
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = *(_QWORD *)(a1 + 1472);
      if ( v8 )
      {
        SepDereferenceAntiTamperEntry(*(_DWORD *)(a1 + 120), v8);
        v6 = (_QWORD **)(a1 + 216);
      }
    }
    SepDeReferenceLogonSessionDirect(*v6);
  }
  v9 = *(void **)(a1 + 1160);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  v10 = *(void **)(a1 + 1112);
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( *(_BYTE *)(a1 + 119) == 2 )
  {
    SepModifyTokenPolicyCounter(a1 + 88, 0);
  }
  SepRefDerefLuidToIndexEntryIfNecessary(a1, 1);
  AuthzBasepFreeSecurityAttributesList(*(_DWORD **)(a1 + 776));
  ExFreePoolWithTag(*(PVOID *)(a1 + 776), 0);
  v11 = *(void **)(a1 + 176);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( *(_QWORD *)(a1 + 792) )
  {
    SepFreeTokenCapabilities(a1);
  }
  v12 = *(void **)(a1 + 784);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = *(void **)(a1 + 1176);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
  }
  v14 = *(void **)(a1 + 1192);
  if ( v14 )
  {
    SepDereferenceAgentIdDescriptor(v14);
  }
  v15 = *(_ERESOURCE **)(a1 + 48);
  if ( v15 )
  {
    ExDeleteResourceLite(v15);
    ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
  }
  v16 = *(void **)(a1 + 1104);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
}
