/*
 * XREFs of _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x180260C44
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x180261AE0 (Windows--Internal--COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d___ea_180261AE0.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x18025E140 (--_GCAddToLockScreenOperation@@UEAAPEAXI@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18025E93C (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025F4C0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 */

__int64 __fastcall lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()(
        __int64 *a1,
        Windows::Internal::CResultBase *a2,
        __int64 a3)
{
  CAddToLockScreenOperation *v5; // rax
  CAddToLockScreenOperation *v6; // rbx
  __int64 v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddOperation_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v16);
  v5 = (CAddToLockScreenOperation *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 0;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    v7 = a1[1];
    *(_QWORD *)v5 = &CAddToLockScreenOperation::`vftable';
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v7 + 8), 0LL);
    v9 = *a1;
    *((_QWORD *)v6 + 2) = *a1;
    v11 = _AllocString<CTCoAllocPolicy>(v9, v10, StringRawBuffer, (_QWORD *)v6 + 3);
    if ( v11 >= 0 )
    {
      v15 = 0;
      v11 = CAddToLockScreenOperation::AddToLockScreen(
              v6,
              (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)&v15);
      if ( v11 >= 0 )
        *((_DWORD *)a2 + 4) = v15;
    }
    CAddToLockScreenOperation::`scalar deleting destructor'((LPVOID *)v6, 1);
  }
  else
  {
    v11 = -2147024882;
  }
  v12 = Windows::Internal::CResultBase::MapErrorIfCanceled(a2, v11);
  v13 = v12;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&LockScreen_AddOperation_Stop,
      v12);
  return v13;
}
