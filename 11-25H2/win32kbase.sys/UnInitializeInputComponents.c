/*
 * XREFs of UnInitializeInputComponents
 * Callers:
 *     InputUnInitialize
 * Callees:
 *     ??1CActivationObjectManager@@AEAA@XZ
 *     ?UnInitialize@CCursorClip@@SAJXZ
 *     ?UnInitialize@CDesktopInputSink@@SAXXZ
 *     ?UnInitialize@CFrameIdGenerator@@SAXXZ
 *     ?UnInitialize@CInputConfig@@SAXXZ
 *     ?UnInitialize@CKernelSensorThread@@SAXXZ
 *     ?UnInitialize@CMasterInputThread@@SAXXZ
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     ?UnInitialize@RootSynthesizedMouseList@InputVirtualization@@SAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall UnInitializeInputComponents(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  char *v33; // rcx
  __int64 v34; // rdx
  void *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rbx
  char *v41; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(char **)(UserSessionState + 20040);
  if ( v5 )
  {
    CActivationObjectManager::~CActivationObjectManager(*(CActivationObjectManager **)(UserSessionState + 20040));
    GreDeleteFastMutex(v5);
  }
  *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20040) = 0LL;
  InputExtensibilityCallout::UnInitialize(v7, v6);
  v11 = *(char **)(W32GetUserSessionState(v9, v8) + 3056);
  if ( v11 )
  {
    GreDeleteFastMutex(v11);
  }
  *(_QWORD *)(W32GetUserSessionState(v11, v10) + 3056) = 0LL;
  v15 = W32GetUserSessionState(v13, v12);
  v16 = *(char **)(v15 + 3048);
  if ( v16 )
  {
    GreDeleteFastMutex(v16);
  }
  *(_QWORD *)(v15 + 3048) = 0LL;
  CTouchProcessor::UnInitialize((__int64)v16, v14);
  CCursorClip::UnInitialize(v18, v17);
  CMasterInputThread::UnInitialize(v20, v19);
  CKernelSensorThread::UnInitialize(v22, v21);
  CInputConfig::UnInitialize(v24, v23);
  v28 = W32GetUserSessionState(v26, v25);
  v29 = *(char **)(v28 + 20784);
  if ( v29 )
  {
    GreDeleteFastMutex(v29);
    *(_QWORD *)(v28 + 20784) = 0LL;
  }
  CFrameIdGenerator::UnInitialize((__int64)v29, v27);
  v33 = *(char **)(W32GetUserSessionState(v31, v30) + 20128);
  if ( v33 )
  {
    GreDeleteFastMutex(v33);
  }
  *(_QWORD *)(W32GetUserSessionState(v33, v32) + 20128) = 0LL;
  v35 = *(void **)(W32GetUserInputMgrSessionState() + 24);
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
  }
  InputVirtualization::RootSynthesizedMouseList::UnInitialize((__int64)v35, v34);
  CDesktopInputSink::UnInitialize(v37, v36);
  v40 = W32GetUserSessionState(v39, v38);
  v41 = *(char **)(v40 + 58200);
  if ( v41 )
  {
    GreDeleteFastMutex(v41);
    *(_QWORD *)(v40 + 58200) = 0LL;
  }
}
