/*
 * XREFs of ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z
 * Callees:
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CByValueConfirmationInterrupt::RuntimeClassInitialize(
        CByValueConfirmationInterrupt *this,
        struct IConfirmationInterrupt *a2)
{
  HRESULT v4; // ebx
  int (__fastcall *v5)(struct IConfirmationInterrupt *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v4 = CByValueOperationInterrupt::Initialize((void **)this, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v5 = *(int (__fastcall **)(struct IConfirmationInterrupt *, IUnknown **))(*(_QWORD *)a2 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( v5(a2, &punk) < 0 || (v4 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 15), v4 >= 0) )
    {
      v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 64LL))(
             a2,
             (char *)this + 128);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 72LL))(
               a2,
               (char *)this + 132);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
