/*
 * XREFs of AlpcpDereferenceBlobEx
 * Callers:
 *     AlpcConnectionDestroyProcedure
 *     AlpcCreateSecurityContext
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCaptureViewAttribute
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCleanupProcessViews
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDeletePort
 *     AlpcpDeleteView
 *     AlpcpExposeHandleAttribute
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpForceUnlinkSecureView
 *     AlpcpImpersonateMessage
 *     AlpcpLocateSectionView
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpReleaseAttributes
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpReleaseViewAttribute
 *     AlpcpSendMessage
 *     AlpcRegionDestroyProcedure
 *     AlpcViewDestroyProcedure
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateSectionView
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSectionView
 *     NtAlpcDeleteSecurityContext
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcRevokeSecurityContext
 *     NtSecureConnectPort
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcMessageCleanupProcedure
 *     AlpcMessageDestroyProcedure
 *     AlpcpFreeMessageFunction
 *     AlpcSecurityDestroyProcedure
 *     AlpcViewDestroyProcedure
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     KeBugCheckEx
 */

void __fastcall AlpcpDereferenceBlobEx(ULONG_PTR BugCheckParameter2, int a2)
{
  signed __int64 BugCheckParameter4; // rax
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64); // rax
  int v6; // eax
  _DWORD *v7; // rcx

  BugCheckParameter4 = -a2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), -a2);
  if ( BugCheckParameter4 <= 0 )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x21uLL, BugCheckParameter4);
    }
    v4 = AlpcpRegisteredTypes[*(unsigned __int8 *)(BugCheckParameter2 - 31)];
    if ( *(__int64 (__fastcall **)(__int64))(v4 + 24) == AlpcMessageCleanupProcedure )
    {
      AlpcMessageCleanupProcedure(BugCheckParameter2);
    }
    else
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter2);
    }
    v5 = *(__int64 (__fastcall **)(__int64))(v4 + 40);
    if ( v5 == AlpcMessageDestroyProcedure )
    {
      v6 = AlpcMessageDestroyProcedure(BugCheckParameter2);
    }
    else if ( v5 == AlpcSecurityDestroyProcedure )
    {
      v6 = AlpcSecurityDestroyProcedure(BugCheckParameter2);
    }
    else if ( v5 == AlpcViewDestroyProcedure )
    {
      v6 = AlpcViewDestroyProcedure(BugCheckParameter2);
    }
    else
    {
      v6 = guard_dispatch_icall_no_overrides(BugCheckParameter2);
    }
    if ( v6 >= 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 - 32) & 2) != 0 )
      {
        ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v4 + 8), (PVOID)(BugCheckParameter2 - 48));
      }
      else if ( *(_QWORD *)(v4 + 48) )
      {
        v7 = (_DWORD *)(BugCheckParameter2 - 48);
        if ( *((void (__fastcall **)(_DWORD *))&AlpcpLookasides.L.FreeEx
             + 16 * (unsigned __int64)*(unsigned int *)(v4 + 8)) == AlpcpFreeMessageFunction )
        {
          AlpcpFreeMessageFunction(v7);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)v7);
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(BugCheckParameter2 - 48), *(_DWORD *)(v4 + 4));
      }
    }
  }
}
