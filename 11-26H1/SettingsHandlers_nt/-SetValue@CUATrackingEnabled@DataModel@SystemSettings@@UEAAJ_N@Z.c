/*
 * XREFs of ?SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CDB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUATrackingEnabled::SetValue(
        SystemSettings::DataModel::CUATrackingEnabled *this,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = a2;
  v3 = (const char *)(unsigned int)SHSetValueW(
                                     HKEY_CURRENT_USER,
                                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                                     *(LPCWSTR *)(v2 + 32),
                                     4u,
                                     &pvData,
                                     4u);
  result = 0LL;
  if ( (_DWORD)v3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             244LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
             v3);
  return result;
}
