/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_1__bool_long_::_Do_call @ 0x18031BC60
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180078D10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010C0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_1__bool_long_::_Do_call(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int16 *v5; // rax
  _WORD *v6; // rax
  char v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+22h] [rbp-16h]
  __int16 v10; // [rsp+26h] [rbp-12h]
  __int64 v11; // [rsp+28h] [rbp-10h]

  v4 = *a2;
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (__int16 *)(*(_QWORD *)(a1 + 8) + 168LL),
         L"Etl merge failed: 0x",
         a3,
         a4);
  v9 = 0x10000;
  v8 = 1;
  v11 = 0LL;
  v10 = 32;
  v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v8);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, v4);
  return 1;
}
