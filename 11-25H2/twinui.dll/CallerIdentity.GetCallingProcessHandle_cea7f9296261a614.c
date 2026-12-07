/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(CallerIdentity *this, HANDLE *a2, void **a3)
{
  unsigned int v3; // esi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *v7; // rcx
  void *v9; // rcx
  void (*v10)(void); // rax
  void *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppInterface; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (unsigned int)this;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppInterface);
  v5 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147417833 )
    {
      *a2 = GetCurrentProcess();
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v5);
    v11 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
      goto LABEL_8;
    }
    return v6;
  }
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(ppInterface, v3, a2);
  if ( (v6 & 0x80000000) != 0 )
  {
    v9 = ppInterface;
    if ( ppInterface )
    {
      ppInterface = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
LABEL_8:
      v10();
      return v6;
    }
    return v6;
  }
LABEL_3:
  v7 = ppInterface;
  if ( ppInterface )
  {
    ppInterface = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
