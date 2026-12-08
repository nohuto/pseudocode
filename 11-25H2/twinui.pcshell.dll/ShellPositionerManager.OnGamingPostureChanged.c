/*
 * XREFs of ?OnGamingPostureChanged@ShellPositionerManager@@AEAAJH@Z
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_e5363756c0845a4c7e21d8293d627a30___::Invoke
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapTabletModeStateToShellPositionerType@ShellPositionerManager@@CA?AW4SHELL_POSITIONER_TYPE@@W4_TABLETMODESTATE@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::OnGamingPostureChanged(ShellPositionerManager *this, int a2)
{
  int v4; // edx
  int v5; // ecx
  unsigned int v6; // eax
  char *v7; // r12
  unsigned int v8; // r9d
  int v9; // eax
  __int64 (__fastcall *v10)(char *, __int64, _QWORD, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  unsigned int i; // r14d
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v18; // rax
  int v19; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  unsigned int v21; // [rsp+70h] [rbp+40h] BYREF
  __int64 v22; // [rsp+80h] [rbp+50h] BYREF
  struct IUnknown v23; // [rsp+88h] [rbp+58h] BYREF

  if ( *((_QWORD *)this + 24) )
  {
    v4 = *((_DWORD *)this + 37);
    if ( a2 != v4 )
    {
      ShellPositionerManager::MapTabletModeStateToShellPositionerType(*((_DWORD *)this + 36), v4);
      LOBYTE(v6) = ShellPositionerManager::MapTabletModeStateToShellPositionerType(v5, a2);
      v7 = (char *)this + 88;
      v9 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 11) + 40LL))(
             (char *)this + 88,
             v8,
             v6);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          542LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v9);
      }
      if ( a2 )
      {
        v22 = 0LL;
        v10 = *(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v11 = v10((char *)this + 88, 4LL, 0LL, &v22);
        v12 = v11;
        if ( v11 < 0 )
        {
          v13 = 548LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          return v12;
        }
        v21 = 0;
        v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v21);
        v12 = v11;
        if ( v11 < 0 )
        {
          v13 = 551LL;
          goto LABEL_10;
        }
        for ( i = 0; i < v21; ++i )
        {
          v23.lpVtbl = 0LL;
          v16 = v22;
          v17 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 32LL);
          v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v23);
          if ( v17(v16, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v18) >= 0 )
          {
            v19 = (*(__int64 (__fastcall **)(char *, IUnknownVtbl *, __int64))(*(_QWORD *)v7 + 32LL))(
                    (char *)this + 88,
                    v23.lpVtbl,
                    4LL);
            if ( v19 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                557LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                (const char *)(unsigned int)v19);
            }
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      *((_DWORD *)this + 37) = a2;
    }
  }
  return 0LL;
}
