/*
 * XREFs of ?get_ExperienceId@UwpWindowWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_203093511f95463d7d1c677a7846780f____long_&__lambda_203093511f95463d7d1c677a7846780f___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapperBase::get_ExperienceId(UwpWindowWrapperBase *this, HSTRING *a2)
{
  DWORD CurrentThreadId; // esi
  unsigned int v4; // edi
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  int v8; // edi
  volatile signed __int32 *v10; // [rsp+30h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+28h] BYREF
  HSTRING *v14; // [rsp+88h] [rbp+30h] BYREF
  int v15; // [rsp+90h] [rbp+38h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+98h] [rbp+40h] BYREF

  v14 = a2;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 34) + 216LL))(*((_QWORD *)this + 34), &SRWLock);
  *(_QWORD *)&v12 = (char *)this - 8;
  *((_QWORD *)&v12 + 1) = &v14;
  CurrentThreadId = GetCurrentThreadId();
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA )
  {
    v4 = 0;
  }
  else
  {
    v4 = 4;
  }
  v15 = 0;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_203093511f95463d7d1c677a7846780f____long____lambda_203093511f95463d7d1c677a7846780f___(
         &v10,
         (__int64)&v15,
         &v12);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(v4, 32LL, CurrentThreadId, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v8 >= 0 )
  {
    v8 = v15;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return (unsigned int)v8;
}
