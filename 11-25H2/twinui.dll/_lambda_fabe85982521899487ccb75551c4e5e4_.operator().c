/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___
 * Callees:
 *     ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(__int64 **a1)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h]
  char v7; // [rsp+30h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(*a1 + 38);
  AcquireSRWLockExclusive(v2);
  v3 = *a1;
  v5 = *a1[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
  string = 0LL;
  v7 = 0;
  v4 = v3[31];
  if ( v4 == v3[32] )
  {
    std::vector<ShellExperienceView>::_Emplace_reallocate<ShellExperienceView>(v3 + 30, v3[31], (__int64)&v5);
  }
  else
  {
    *(_QWORD *)v4 = 0LL;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_BYTE *)(v4 + 16) = 0;
    ShellExperienceView::operator=(v4, (__int64)&v5);
    v3[31] += 24LL;
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
