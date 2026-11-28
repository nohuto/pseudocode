/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1801ADF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::IndexOf(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _DWORD *a3,
        _BYTE *a4)
{
  unsigned int v4; // esi
  int (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = *a2;
  v12 = 0LL;
  v10 = *v7;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v10(a2, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552, &v12) >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _BYTE *))(**(_QWORD **)(a1 + 64) + 72LL))(
           *(_QWORD *)(a1 + 64),
           v12,
           a3,
           a4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return v4;
}
