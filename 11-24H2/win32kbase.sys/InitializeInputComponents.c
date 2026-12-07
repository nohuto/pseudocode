/*
 * XREFs of InitializeInputComponents
 * Callers:
 *     InputInitialize
 * Callees:
 *     ?GetInstance@CContentRects@@CAPEAV1@XZ
 *     ?InitDimAndWakeSources@CInputGlobals@@AEAAXXZ
 *     ?Initialize@CActivationObjectManager@@SAJXZ
 *     ?Initialize@CCursorClip@@SAJXZ
 *     ?Initialize@CDesktopInputSink@@SAJXZ
 *     ?Initialize@CFrameIdGenerator@@SAJXZ
 *     ?Initialize@CInputConfig@@SAJXZ
 *     ?Initialize@CInputSystemMetrics@@SAJXZ
 *     ?Initialize@CKernelSensorThread@@SAJXZ
 *     ?Initialize@CMasterInputThread@@SAJXZ
 *     ?Initialize@InputExtensibilityCallout@@SAJXZ
 *     ?Initialize@LastWokenThread@@YAJXZ
 *     ?Initialize@RootSynthesizedMouseList@InputVirtualization@@SAJXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     RegisterCoreMsgProviderPreferences
 */

__int64 __fastcall InitializeInputComponents(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  LastWokenThread *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserInputMgrSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx

  v4 = InputExtensibilityCallout::Initialize(a1, a2);
  if ( v4 >= 0 )
  {
    v4 = CActivationObjectManager::Initialize(v3, v2);
    if ( v4 >= 0 )
    {
      v4 = LastWokenThread::Initialize(v5);
      if ( v4 >= 0 )
      {
        v6 = Win32AllocPoolZInitImpl(256LL, 0x98uLL, 1734964053LL);
        v11 = v6;
        if ( v6 )
        {
          *(_QWORD *)(v6 + 8) = 0LL;
          *(_OWORD *)(v6 + 16) = 0LL;
          *(_OWORD *)(v6 + 32) = 0LL;
          *(_OWORD *)(v6 + 48) = 0LL;
          *(_QWORD *)(v6 + 64) = 0LL;
          *(_QWORD *)(v6 + 72) = 1LL;
          *(_OWORD *)(v6 + 80) = 0LL;
          *(_OWORD *)(v6 + 96) = 0LL;
          *(_OWORD *)(v6 + 112) = 0LL;
          *(_QWORD *)(v6 + 128) = 0LL;
          *(_DWORD *)(v6 + 136) = 0;
          *(_WORD *)(v6 + 140) = 0;
          *(_BYTE *)(v6 + 142) = 0;
          *(_QWORD *)(v6 + 144) = 30LL;
          *(_QWORD *)v6 = 0LL;
          CInputGlobals::InitDimAndWakeSources((CInputGlobals *)v6, v7, v9, v10);
        }
        else
        {
          v11 = 0LL;
        }
        *(_QWORD *)(W32GetUserSessionState(v8, v7) + 3056) = v11;
        if ( !*(_QWORD *)(W32GetUserSessionState(v13, v12) + 3056) )
        {
          return (unsigned int)-1073741801;
        }
        v4 = CCursorClip::Initialize();
        if ( v4 >= 0 )
        {
          v4 = CMasterInputThread::Initialize(v15, v14);
          if ( v4 >= 0 )
          {
            v4 = CKernelSensorThread::Initialize(v17, v16);
            if ( v4 >= 0 )
            {
              v4 = CInputConfig::Initialize(v19, v18);
              if ( v4 >= 0 )
              {
                v22 = Win32AllocPoolZInitImpl(256LL, 0x14uLL, 1802794069LL);
                if ( !v22 )
                {
                  return (unsigned int)-1073741801;
                }
                *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20784) = v22;
                v4 = CFrameIdGenerator::Initialize(v24, v23);
                if ( v4 >= 0 )
                {
                  v4 = CInputSystemMetrics::Initialize(v26, v25);
                  if ( v4 >= 0 )
                  {
                    v4 = InputVirtualization::RootSynthesizedMouseList::Initialize(v28, v27);
                    if ( v4 >= 0 )
                    {
                      UserInputMgrSessionState = W32GetUserInputMgrSessionState();
                      *(_QWORD *)(UserInputMgrSessionState + 16) = 0LL;
                      *(_QWORD *)(UserInputMgrSessionState + 24) = 0LL;
                      *(_QWORD *)(W32GetUserInputMgrSessionState() + 8) = 0LL;
                      *(_QWORD *)(W32GetUserSessionState(v31, v30) + 3336) = 0LL;
                      v4 = CDesktopInputSink::Initialize(v33, v32);
                      if ( v4 >= 0 )
                      {
                        if ( CContentRects::GetInstance(v35, v34) )
                        {
                          v4 = 0;
                          RegisterCoreMsgProviderPreferences(
                            20LL,
                            1LL,
                            2u,
                            0LL,
                            (__int64)lambda_7336048acd17859272a6f98208d72592_::_lambda_invoker_cdecl_);
                          RegisterCoreMsgProviderPreferences(
                            2LL,
                            1LL,
                            2u,
                            0LL,
                            (__int64)lambda_c92a1355a24c64b2e5b1950f66ad99d0_::_lambda_invoker_cdecl_);
                          return (unsigned int)v4;
                        }
                        return (unsigned int)-1073741801;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
