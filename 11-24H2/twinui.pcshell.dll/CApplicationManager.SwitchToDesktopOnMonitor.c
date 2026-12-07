/*
 * XREFs of ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callers:
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     ?SwitchToShellWindow@CApplicationManager@@UEAAJXZ
 * Callees:
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46973925@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b35b57b2dc0f3b0a2942726bab1c64fe_::__lambda_b35b57b2dc0f3b0a2942726bab1c64fe_
 *     CDelayIAMOperations::AddOperation__lambda_b35b57b2dc0f3b0a2942726bab1c64fe___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::SwitchToDesktopOnMonitor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  HANDLE *v7; // rbx
  int Error; // edi
  CIAMGlobals *v9; // rcx
  bool IsCalledOnIAMThread; // al
  __int64 v11; // rdx
  bool v12; // r12
  int v13; // r15d
  __int64 *v14; // rax
  __int64 v15; // rcx
  HANDLE Event; // rax
  int v17; // edi
  char v19; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  bool v22; // [rsp+40h] [rbp-20h]
  HANDLE *v23; // [rsp+48h] [rbp-18h] BYREF
  int v24; // [rsp+50h] [rbp-10h]
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  v4 = a3;
  v7 = 0LL;
  Error = 0;
  if ( (a3 & 0x20) == 0 )
  {
    Error = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch((CApplicationManager *)(a1 - 152), a2);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46973925>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46973925>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (v4 & 0x40) != 0 )
  {
    v4 = 0;
  }
  if ( Error >= 0 )
  {
    IsCalledOnIAMThread = CIAMGlobals::IsCalledOnIAMThread(v9);
    v12 = IsCalledOnIAMThread;
    v13 = 3;
    if ( (v4 & 4) != 0 )
    {
      goto LABEL_20;
    }
    if ( IsCalledOnIAMThread )
    {
      Error = CApplicationManager::_ActivateIamSpecialWindow((CApplicationManager *)(a1 - 152), v11);
      goto LABEL_20;
    }
    v14 = CreateRefCountedObj<CAutoHandle<void *>,>(&v25);
    v7 = 0LL;
    if ( &v19 != (char *)v14 )
    {
      v7 = (HANDLE *)*v14;
      *v14 = 0LL;
    }
    v15 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( !v7 )
    {
      Error = -2147024882;
      goto LABEL_26;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v7[1] = Event;
    if ( Event )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_26:
        if ( v7 )
        {
          (*((void (__fastcall **)(HANDLE *))*v7 + 2))(v7);
        }
        return (unsigned int)Error;
      }
    }
    v13 = 4;
LABEL_20:
    if ( Error >= 0 )
    {
      v25 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
      v20 = a1 - 152;
      v21 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
      v22 = v12;
      v23 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      v24 = v4;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v17 = CDelayIAMOperations::AddOperation__lambda_b35b57b2dc0f3b0a2942726bab1c64fe___(
              *(int **)(a1 + 648),
              (__int64)&v20,
              v13);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      if ( v17 )
      {
        Error = 0;
        if ( v7 )
        {
          WaitForSingleObjectEx(v7[1], 0x1388u, 0);
        }
      }
      else
      {
        Error = -2147467259;
      }
      lambda_b35b57b2dc0f3b0a2942726bab1c64fe_::__lambda_b35b57b2dc0f3b0a2942726bab1c64fe_((__int64)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    goto LABEL_26;
  }
  return (unsigned int)Error;
}
