/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::Arm(HANDLE *Parameter, const unsigned __int16 *a2, DWORD a3)
{
  LPVOID v5; // rbx
  int (__fastcall *v6)(LPVOID, PVOID, int *); // rdi
  HSTRING_HEADER *v7; // rax
  int v8; // [rsp+30h] [rbp-58h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v11; // [rsp+48h] [rbp-40h] BYREF

  v10 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv) < 0
    || (v5 = ppv,
        v8 = 0,
        v6 = *(int (__fastcall **)(LPVOID, PVOID, int *))(*(_QWORD *)ppv + 48LL),
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v10),
        v6(v5, v7[1].Reserved.Reserved1, &v8) < 0)
    || (v8 & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(Parameter, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
