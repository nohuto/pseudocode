/*
 * XREFs of ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::ExecuteAction(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        HSTRING a5)
{
  struct IUnknown *v5; // rax
  HSTRING v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v12; // rcx
  int v13; // esi
  HSTRING *v14; // rbx
  struct IUnknown *v16; // [rsp+50h] [rbp-38h] BYREF
  const unsigned __int16 *v17; // [rsp+58h] [rbp-30h] BYREF
  PCWSTR v18; // [rsp+60h] [rbp-28h] BYREF
  struct IUnknown *v19; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(struct IUnknown **)(a1 + 24);
  v19 = 0LL;
  v8 = *(HSTRING *)(a1 + 80);
  v16 = v5;
  StringRawBuffer = WindowsGetStringRawBuffer(v8, 0LL);
  v12 = *(HSTRING *)(a1 + 88);
  v17 = StringRawBuffer;
  v18 = WindowsGetStringRawBuffer(v12, 0LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &v19,
          &v18,
          &v17,
          &v16);
  if ( v13 >= 0 )
  {
    v14 = (HSTRING *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 64)
      || (WindowsDeleteString(0LL),
          *v14 = 0LL,
          v13 = JoinActionAndServiceId(*(HSTRING *)(a1 + 56), *(HSTRING *)(a1 + 88), (HSTRING *)(a1 + 64)),
          v13 >= 0) )
    {
      v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              (HSTRING *)(a1 - 40),
              v19,
              *v14,
              2,
              a2,
              a4,
              a5,
              a3,
              0LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v13;
}
