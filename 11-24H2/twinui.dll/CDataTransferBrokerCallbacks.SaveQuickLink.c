/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ
 *     ??1CQuickLinkList@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z
 *     memset_0
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a7)
{
  int updated; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v13; // [rsp+28h] [rbp-71h] BYREF
  __int64 v14; // [rsp+30h] [rbp-69h]
  __int64 v15; // [rsp+38h] [rbp-61h]
  __int64 v16; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 *v18; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 *v19; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int16 *v20; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int16 *v21; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  _OWORD v24[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  v16 = 0LL;
  v23 = 0LL;
  memset_0(v17, 0, 0x58uLL);
  updated = CQuickLinkInfoPriv::InitializeFromQuickLink((CQuickLinkInfoPriv *)&v16, a7);
  if ( updated >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    updated = GenerateAppNameFromAppId(a2, 1, &v13);
    if ( updated >= 0 )
    {
      updated = ReplaceString(v13, 255, &v18);
      if ( updated >= 0 )
      {
        updated = ReplaceString(a2, 255, &v19);
        if ( updated >= 0 )
        {
          updated = ReplaceString(a4, 255, &v21);
          if ( updated >= 0 )
          {
            updated = ReplaceString(a3, 255, &v20);
            if ( updated >= 0 )
            {
              v22 = a6;
              memset(v24, 0, sizeof(v24));
              updated = CQuickSharingTargetList::UpdateTarget(v11, (CQuickLinkInfoPriv *)&v16, 0);
              CQuickLinkList::~CQuickLinkList((CQuickLinkList *)v24);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v16);
  return (unsigned int)updated;
}
