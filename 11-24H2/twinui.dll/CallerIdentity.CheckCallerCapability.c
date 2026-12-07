/*
 * XREFs of ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 * Callers:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::CheckCallerCapability(CallerIdentity *this, unsigned __int16 *a2, bool *a3)
{
  HRESULT v5; // eax
  int Error; // ebx
  void *v7; // rcx
  HANDLE v8; // rbx
  char *v9; // rcx
  int v10; // eax
  HANDLE v11; // rcx
  HANDLE v12; // rcx
  void *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  void *ppInterface; // [rsp+68h] [rbp+38h] BYREF
  HANDLE ProcessHandle; // [rsp+70h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+48h] BYREF

  *(_BYTE *)a2 = 0;
  ProcessHandle = 0LL;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppInterface);
  v5 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  Error = v5;
  if ( v5 >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
              ppInterface,
              4096LL,
              &ProcessHandle);
    if ( Error >= 0 )
    {
      goto LABEL_3;
    }
LABEL_21:
    v14 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)Error);
    v12 = ProcessHandle;
    if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      goto LABEL_16;
    }
    return (unsigned int)Error;
  }
  if ( v5 != -2147417833 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_21;
  }
  ProcessHandle = GetCurrentProcess();
LABEL_3:
  v7 = ppInterface;
  if ( ppInterface )
  {
    ppInterface = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = ProcessHandle;
  *(_BYTE *)a2 = 0;
  hObject = 0LL;
  ppInterface = 0LL;
  if ( OpenProcessToken(v8, 0xEu, &ppInterface) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( DuplicateTokenEx(ppInterface, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, &hObject) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  v9 = (char *)ppInterface;
  ppInterface = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v9);
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
      (const char *)(unsigned int)Error);
    v11 = hObject;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
LABEL_14:
      CloseHandle(v11);
    }
  }
  else
  {
    *(_BYTE *)a2 = 0;
    LOBYTE(ppInterface) = 0;
    v10 = CapabilityCheck((__int64)hObject, (__int64)this, (__int64)&ppInterface);
    if ( v10 < 0 )
    {
      Error = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xE,
                (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
                (const char *)(unsigned int)v10);
    }
    else
    {
      *(_BYTE *)a2 = (_BYTE)ppInterface != 0;
      Error = 0;
    }
    v11 = hObject;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      goto LABEL_14;
    }
  }
  v12 = ProcessHandle;
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
LABEL_16:
    CloseHandle(v12);
  }
  return (unsigned int)Error;
}
