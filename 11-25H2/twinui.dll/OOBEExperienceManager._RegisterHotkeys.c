/*
 * XREFs of ?_RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08f6fd65b52a42fdc259b6039ef35871_____lambda_08f6fd65b52a42fdc259b6039ef35871___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::_RegisterHotkeys(OOBEExperienceManager *this)
{
  volatile signed __int32 **v2; // rax
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rcx
  DWORD CurrentThreadId; // eax
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v9; // [rsp+48h] [rbp+10h] BYREF
  OOBEExperienceManager *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys() )
  {
    return 0LL;
  }
  v10 = this;
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08f6fd65b52a42fdc259b6039ef35871_____lambda_08f6fd65b52a42fdc259b6039ef35871___(
         &v9,
         &v10);
  v3 = (__int64)*v2;
  *v2 = 0LL;
  v4 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    289LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
