/*
 * XREFs of ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall JointResizeAcc::UpdateDrag(
        IRawElementProviderSimple *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a3)
{
  unsigned __int16 **v6; // r8
  int ViewTitle; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 *v10; // r9
  unsigned __int16 *v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(a2, &v11, v6);
  v8 = retaddr;
  if ( ViewTitle >= 0 )
  {
    v10 = (unsigned __int16 *)&pvData;
    if ( v11 )
    {
      v10 = v11;
    }
    ViewTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  &this[10].lpVtbl,
                  (HMODULE)&_ImageBase,
                  0x7DCu,
                  v10,
                  a3);
    v8 = retaddr;
    if ( ViewTitle >= 0 )
    {
      JointResizeAcc::RaisePropertyChangeNotification(this - 2, 30139);
      JointResizeAcc::RaisePropertyChangeNotification(this - 2, 30140);
      goto LABEL_9;
    }
    v9 = 252LL;
  }
  else
  {
    v9 = 246LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v8,
    v9,
    (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
    (const char *)(unsigned int)ViewTitle);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
