/*
 * XREFs of ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::CreateInnerObject(
        SyncProviderRecycleBinsContainer *this,
        struct IUnknown **a2)
{
  int InnerObject; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InnerObject = FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&unsigned short const near * const g_szSyncProviderLinks>((void **)a2);
  v3 = InnerObject;
  if ( InnerObject >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    239LL,
    (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
    (const char *)(unsigned int)InnerObject);
  return v3;
}
