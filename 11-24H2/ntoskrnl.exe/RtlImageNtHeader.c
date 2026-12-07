/*
 * XREFs of RtlImageNtHeader
 * Callers:
 *     ApiSetLoadSchemaEx
 *     CcInitializeBcbProfiler
 *     DbgkCreateThread
 *     DbgkMapViewOfSection
 *     DbgkpPostFakeThreadMessages
 *     DbgkpPostModuleMessages
 *     DbgkSendSystemDllMessages
 *     EtwpCovSampContextGetModule
 *     EtwpEnumerateAddressSpace
 *     EtwpFindDebugId
 *     EtwpQueryProcessOtherInfo
 *     IopIsNotNativeDriverImage
 *     IopLoadDriver
 *     IopUnloadDriver
 *     KiLockExtendedServiceTable
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiVerifyXcpt15
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     MiActOnLargeKernelHalPages
 *     MiCaptureImageExceptionValues
 *     MiConstructLoaderEntry
 *     MiGetSystemAddressForImage
 *     MiInitializeImageSectionLocks
 *     MiLockdownSections
 *     MiProtectSystemImage
 *     MiSnapDriverRange
 *     MmCreatePeb
 *     MmGetSectionRange
 *     MmLoadSystemImageEx
 *     MmLockPagableDataSection
 *     MmResetDriverPaging
 *     NtSetSystemInformation
 *     PerfLogImageLoad
 *     PerfLogImageUnload
 *     PiLookupInDDBCache
 *     PiUpdateDriverDBCache
 *     PnpPrepareDriverLoading
 *     PopEtGetProcessImageInfo
 *     PspMapSystemDll
 *     RtlCreateUserStack
 *     RtlpWow64CreateUserStack
 *     sub_140BFA610
 *     sub_140C223A4
 * Callees:
 *     <none>
 */

PIMAGE_NT_HEADERS RtlImageNtHeader(PVOID BaseOfImage)
{
  _IMAGE_NT_HEADERS64 *v1; // r8
  _DWORD *v2; // rax

  v1 = 0LL;
  if ( (char *)BaseOfImage - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && *(_WORD *)BaseOfImage == 23117 )
  {
    v2 = (char *)BaseOfImage + *((unsigned int *)BaseOfImage + 15);
    if ( v2 >= BaseOfImage
      && ((unsigned __int64)BaseOfImage > 0x7FFFFFFEFFFFLL
       || (_DWORD *)((char *)v2 + 263) >= v2 && (unsigned __int64)v2 + 263 <= 0x7FFFFFFEFFFFLL)
      && *v2 == 17744 )
    {
      return (PIMAGE_NT_HEADERS)((char *)BaseOfImage + *((unsigned int *)BaseOfImage + 15));
    }
  }
  return v1;
}
