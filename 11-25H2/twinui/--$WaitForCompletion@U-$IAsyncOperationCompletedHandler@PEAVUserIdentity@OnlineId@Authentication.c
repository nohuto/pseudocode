/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18018EAF8
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x18018F398 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x18018E9B8 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_18018E9B8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int a2,
        __int64 a3)
{
  unsigned int v4; // edi
  char *v5; // rbx
  void *v6; // rax
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rcx
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-28h] BYREF
  HANDLE pHandles[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+28h] BYREF
  int v16; // [rsp+88h] [rbp+30h] BYREF
  __int64 dwindex; // [rsp+90h] [rbp+38h] BYREF
  char *v18; // [rsp+98h] [rbp+40h] BYREF

  dwindex = a3;
  v16 = a2;
  v13 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  v16 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v18);
  v4 = v16;
  if ( v16 >= 0 )
  {
    v5 = v18;
    v16 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*a1)[6])(a1, v18);
    v4 = v16;
    if ( v16 >= 0 )
    {
      v6 = (void *)*((_QWORD *)v5 + 7);
      pHandles[1] = 0LL;
      LODWORD(dwindex) = 0;
      pHandles[0] = v6;
      v16 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      if ( v16 >= 0 && (_DWORD)dwindex )
      {
        v7 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
        v15 = 0LL;
        v16 = -2147023673;
        v8 = *v7;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        v9 = v8(a1, &GUID_00000036_0000_0000_c000_000000000046, &v15);
        v10 = v15;
        if ( v9 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
          v10 = v15;
        }
      }
      else
      {
        v10 = 0LL;
        v15 = 0LL;
      }
      if ( v16 < 0 || *((_DWORD *)v5 + 12) == 1 )
        goto LABEL_16;
      if ( !v10 )
      {
        v11 = **a1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        if ( v11(a1, &GUID_00000036_0000_0000_c000_000000000046, &v15) < 0 )
        {
LABEL_16:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
          v4 = v16;
          goto LABEL_17;
        }
        v10 = v15;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v16);
      goto LABEL_16;
    }
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return v4;
}
