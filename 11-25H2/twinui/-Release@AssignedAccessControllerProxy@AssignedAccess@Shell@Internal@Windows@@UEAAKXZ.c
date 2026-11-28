/*
 * XREFs of ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAKXZ @ 0x1800CE540
 * Callers:
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ @ 0x180167B40 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ @ 0x180167B50 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ @ 0x180167B60 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ @ 0x180167B70 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ @ 0x180167B80 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ @ 0x180167B90 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ @ 0x180167BB0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::Release();
}
