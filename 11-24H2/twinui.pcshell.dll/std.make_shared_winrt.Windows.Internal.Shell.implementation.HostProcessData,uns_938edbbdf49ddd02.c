/*
 * XREFs of ??$make_shared@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@AEBIUhstring@6@U76@AEAKAEAKAEAKAEAKAEAKAEAKAEAK@std@@YA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@0@AEBI$$QEAUhstring@winrt@@1AEAK222222@Z
 * Callers:
 *     ?GetHostProcessDataFromStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBI@Z
 * Callees:
 *     ??0HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBIAEBUhstring@5@10AEB_N22222@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<winrt::Windows::Internal::Shell::implementation::HostProcessData,unsigned int const &,winrt::hstring,winrt::hstring,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &>(
        _QWORD *a1,
        const unsigned int *a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4,
        unsigned int *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  _DWORD *v15; // rdi
  bool v17; // [rsp+60h] [rbp-20h] BYREF
  bool v18; // [rsp+61h] [rbp-1Fh] BYREF
  bool v19; // [rsp+62h] [rbp-1Eh] BYREF
  bool v20; // [rsp+63h] [rbp-1Dh] BYREF
  bool v21; // [rsp+64h] [rbp-1Ch] BYREF
  unsigned int v22; // [rsp+68h] [rbp-18h] BYREF
  _DWORD *v23; // [rsp+70h] [rbp-10h]
  _QWORD *v24; // [rsp+B0h] [rbp+30h] BYREF

  v24 = a1;
  v15 = operator new(56LL);
  v23 = v15;
  *(_OWORD *)v15 = 0LL;
  v15[2] = 1;
  v15[3] = 1;
  *(_QWORD *)v15 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::HostProcessData>::`vftable';
  LOBYTE(v24) = *a11 != 0;
  v17 = *a10 != 0;
  v18 = *a9 != 0;
  v19 = *a8 != 0;
  v20 = *a7 != 0;
  v21 = *a6 != 0;
  v22 = *a5;
  winrt::Windows::Internal::Shell::implementation::HostProcessData::HostProcessData(
    (winrt::Windows::Internal::Shell::implementation::HostProcessData *)(v15 + 4),
    a2,
    a3,
    a4,
    &v22,
    &v21,
    &v20,
    &v19,
    &v18,
    &v17,
    (const bool *)&v24);
  *a1 = v15 + 4;
  a1[1] = v15;
  return a1;
}
