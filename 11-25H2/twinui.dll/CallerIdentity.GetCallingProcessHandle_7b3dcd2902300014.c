/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 * Callers:
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(unsigned int a1, int a2, HANDLE *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  CallerIdentity *v8; // rcx
  void *v9; // rcx
  void *v11; // rcx
  void (*v12)(void); // rax
  void *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppInterface; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppInterface);
  v6 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -2147417833 )
    {
      *a3 = GetCurrentProcess();
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v6);
    v13 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v12 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
      goto LABEL_9;
    }
    return v7;
  }
  v7 = (*(__int64 (__fastcall **)(void *, _QWORD, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(ppInterface, a1, a3);
  if ( (v7 & 0x80000000) != 0 )
  {
    v11 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v12 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
LABEL_9:
      v12();
      return v7;
    }
    return v7;
  }
LABEL_3:
  if ( a2 == 1
    && (CallerIdentity::_EnsureRuntimeBrokerPID(v8), GetProcessId(*a3) == CallerIdentity::g_dwRuntimeBrokerProcessId) )
  {
    CloseHandle(*a3);
    *a3 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppInterface);
    return 2147500037LL;
  }
  else
  {
    v9 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 0LL;
  }
}
