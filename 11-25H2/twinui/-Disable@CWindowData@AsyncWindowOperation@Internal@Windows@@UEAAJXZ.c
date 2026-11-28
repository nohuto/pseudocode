/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1803531D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800BBE00 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x180125F50 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AC5C (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18038B380 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int *v2; // r8
  signed int IsHostedWindow; // edi
  char v4; // si
  HWND v5; // rcx
  HWND v6; // rdx
  void **v7; // r9
  char *v8; // rdx
  __int64 *v9; // rax
  HWND Ancestor; // rax
  int v11; // eax
  struct _GUID v13; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int8 *Data4; // [rsp+40h] [rbp-40h] BYREF
  WCHAR ClassName[24]; // [rsp+48h] [rbp-38h] BYREF

  if ( !IsWindow(*((HWND *)this + 7)) )
    return (unsigned int)-2147023496;
  IsHostedWindow = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    v4 = *((_BYTE *)this + 64) & 1;
    if ( (*((_BYTE *)this + 64) & 4) == 0 )
    {
      v5 = (HWND)*((_QWORD *)this + 7);
      v13.Data1 = 0;
      IsHostedWindow = CallerIdentity::IsHostedWindow(v5, (HWND)&v13, v2);
      if ( IsHostedWindow < 0 )
        return (unsigned int)IsHostedWindow;
      if ( v13.Data1 )
        return (unsigned int)-2147467259;
    }
    *(_QWORD *)&v13.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*((CallerIdentity **)this + 7), v6, &v13, v7) >= 0 )
    {
      v8 = this == (Windows::Internal::AsyncWindowOperation::CWindowData *)8 ? 0LL : (char *)this + 8;
      if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)&v13.Data1 + 88LL))(
             *(_QWORD *)&v13.Data1,
             v8,
             (char *)this + 88) >= 0 )
      {
        *(_QWORD *)v13.Data4 = 0LL;
        Data4 = v13.Data4;
        v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Data4);
        if ( (int)Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                    *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v13.Data1,
                    v9) >= 0 )
          CMarshaledInterface::Marshal(
            (__int64 *)this + 9,
            &GUID_00000037_0000_0000_c000_000000000046,
            *(struct IUnknown **)v13.Data4,
            2);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13.Data4);
      }
    }
    Ancestor = GetAncestor(*((HWND *)this + 7), 1u);
    if ( GetClassNameW(Ancestor, ClassName, 24) > 0
      && CompareStringOrdinal(ClassName, -1, L"ApplicationFrameWindow", -1, 1) == 2
      || v4 && !(unsigned int)IsImmersiveWindow(*((_QWORD *)this + 7)) )
    {
      *((_BYTE *)this + 68) = !EnableWindow(*((HWND *)this + 7), 0);
    }
    else
    {
      v11 = DisableImmersiveOwner(*((_QWORD *)this + 7));
      *((_BYTE *)this + 68) = v11 != 0;
      if ( !v11 )
        IsHostedWindow = ResultFromKnownLastError();
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)IsHostedWindow;
}
