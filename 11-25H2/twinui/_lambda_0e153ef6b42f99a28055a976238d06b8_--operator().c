/*
 * XREFs of _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x18025CFE4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x18025DFE0 (Windows--Internal--COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows--Inte.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x18025D240 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025EB20 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 */

__int64 __fastcall lambda_0e153ef6b42f99a28055a976238d06b8_::operator()(
        __int64 *a1,
        Windows::Internal::CResultBase *a2)
{
  _DWORD *v4; // rbx
  __int64 v5; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // edi
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = a1[1];
    v4[2] = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *(_QWORD *)v4 = &CAddToLockScreenOperation::`vftable';
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v5 + 8), 0LL);
    v7 = *a1;
    *((_QWORD *)v4 + 2) = *a1;
    v9 = _AllocString<CTCoAllocPolicy>(v7, v8, StringRawBuffer, (_QWORD *)v4 + 3);
    if ( v9 >= 0 )
    {
      v11 = 0;
      v9 = CAddToLockScreenOperation::SetAsAlarm(
             (CAddToLockScreenOperation *)v4,
             (enum Windows::ApplicationModel::Background::AlarmAccessStatus *)&v11);
      if ( v9 >= 0 )
        *((_DWORD *)a2 + 4) = v11;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((CAddToLockScreenOperation *)v4, 1u);
  }
  else
  {
    v9 = -2147024882;
  }
  return Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v9);
}
