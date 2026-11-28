/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x18008E448
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::Run @ 0x1800C60E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  PVOID Ptr; // rdi
  int (__fastcall *v4)(PVOID, __int64 *); // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, __int64 *); // rdi
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+60h] [rbp+28h] BYREF
  int v13; // [rsp+68h] [rbp+30h] BYREF
  int v14; // [rsp+70h] [rbp+38h] BYREF
  __int64 v15; // [rsp+78h] [rbp+40h] BYREF

  v1 = *a1;
  v11[0] = 0LL;
  Ptr = v1[37].Ptr;
  v4 = *(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
  if ( v4(Ptr, v11) >= 0 )
  {
    v5 = v11[0];
    if ( v11[0] )
    {
      v15 = 0LL;
      v6 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11[0] + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      if ( v6(v5, &v15) >= 0 )
      {
        v13 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v13) >= 0 )
          BYTE4((*a1)[35].Ptr) = (unsigned int)(v13 - 2) <= 1;
        v12 = 0;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 56LL))(v15, &v12) >= 0 )
          BYTE5((*a1)[35].Ptr) = v12 != 0;
      }
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11[0] + 56LL))(v11[0], &v14) >= 0 )
      {
        v7 = *a1 + 80;
        AcquireSRWLockExclusive(v7);
        LOBYTE((*a1)[81].Ptr) = v14 != 3;
        if ( v7 )
          ReleaseSRWLockExclusive(v7);
      }
      v8 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    else
    {
      v10 = *a1 + 80;
      AcquireSRWLockExclusive(v10);
      LOBYTE((*a1)[81].Ptr) = 1;
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
    }
  }
  v9 = v11[0];
  if ( v11[0] )
  {
    v11[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
