/*
 * XREFs of ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ
 *     ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::GetViewId(CWinRTApplicationView *this, unsigned __int16 **a2)
{
  CImmersiveApp *v3; // rcx
  __int64 (__fastcall *v4)(CImmersiveApp *, unsigned __int16 **); // rax
  int UniqueId; // eax
  unsigned int v6; // ebx
  int v7; // eax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  _QWORD v12[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  pv = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = (CImmersiveApp *)*((_QWORD *)this + 24);
  v4 = *(__int64 (__fastcall **)(CImmersiveApp *, unsigned __int16 **))(*(_QWORD *)v3 + 40LL);
  v10 = -1LL;
  v11 = -1LL;
  if ( v4 == CImmersiveApp::GetUniqueId )
  {
    UniqueId = CImmersiveApp::GetUniqueId(v3, (unsigned __int16 **)&pv);
  }
  else
  {
    UniqueId = v4(v3, (unsigned __int16 **)&pv);
  }
  v6 = UniqueId;
  if ( UniqueId < 0 )
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    return v6;
  }
  memset(v12, 0, sizeof(v12));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         v12,
         L"WRT:%s",
         pv);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    return v6;
  }
  *a2 = (unsigned __int16 *)v12[0];
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return 0LL;
}
