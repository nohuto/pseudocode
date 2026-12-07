/*
 * XREFs of ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InvokeFromPropertyBag(IPropertyBag *propBag)
{
  int Instance; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+A0h] [rbp-60h] BYREF
  GUID value; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR v7[264]; // [rsp+C0h] [rbp-40h] BYREF

  value = 0LL;
  if ( PSPropertyBag_ReadGUID(propBag, L"Clsid", &value) < 0 )
  {
    goto LABEL_5;
  }
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  Instance = SHExtCoCreateInstance(
               (__int64)&value,
               0LL,
               1025LL,
               2LL,
               (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
               (__int64)&v5);
  if ( Instance >= 0 )
  {
    *(_OWORD *)&pExecInfo.cbSize = 0LL;
    memset(&pExecInfo.lpFile, 0, 32);
    pExecInfo.cbSize = 56;
    pExecInfo.lpVerb = (LPCWSTR)"open";
    LODWORD(pExecInfo.lpDirectory) = 1;
    (*(void (__fastcall **)(__int64, SHELLEXECUTEINFOW *))(*(_QWORD *)v5 + 32LL))(v5, &pExecInfo);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( Instance < 0 )
  {
LABEL_5:
    Instance = PSPropertyBag_ReadStr(propBag, L"ShellExecute", v7, 260);
    if ( Instance >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 1024;
      pExecInfo.nShow = 1;
      pExecInfo.lpFile = v7;
      ShellExecuteExW(&pExecInfo);
    }
  }
  return (unsigned int)Instance;
}
