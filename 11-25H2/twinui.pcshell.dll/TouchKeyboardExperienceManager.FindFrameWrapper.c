/*
 * XREFs of ?FindFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     _lambda_003eaa7d1f4254f3eb0f677107ec8fe2_::operator()
 *     _lambda_2cc0e693be6ac7cae32d359bf2f130e5_::operator()
 *     _lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()
 * Callees:
 *     ?IsEqualByFrame@FrameWrapper@@UEAAHPEAUIApplicationFrame@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::FindFrameWrapper(
        RTL_SRWLOCK *a1,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        __int64 *a3)
{
  RTL_SRWLOCK *v6; // rdi
  char *Ptr; // rbx
  char *v8; // r14
  __int64 v9; // rcx
  FrameWrapper *v10; // rcx
  __int64 (__fastcall *v11)(FrameWrapper *, __int64 (__fastcall ***)(__int64, int *, __int64 *)); // rax
  int v12; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx

  v6 = a1 + 52;
  AcquireSRWLockShared(a1 + 52);
  Ptr = (char *)a1[53].Ptr;
  v8 = (char *)a1[54].Ptr;
  while ( Ptr != v8 )
  {
    v9 = *(_QWORD *)Ptr;
    if ( !*(_BYTE *)(*(_QWORD *)Ptr + 32LL)
      && *(_BYTE *)(v9 + 33)
      && *(_QWORD *)(v9 + 56)
      && *(_DWORD *)(**(_QWORD **)(v9 + 48) + 16LL) != -1
      && *(_DWORD *)(v9 + 104) != -1 )
    {
      v10 = *(FrameWrapper **)(*(_QWORD *)Ptr + 8LL);
      v11 = *(__int64 (__fastcall **)(FrameWrapper *, __int64 (__fastcall ***)(__int64, int *, __int64 *)))(*(_QWORD *)v10 + 24LL);
      v12 = v11 == FrameWrapper::IsEqualByFrame ? FrameWrapper::IsEqualByFrame(v10, a2) : v11(v10, a2);
      if ( v12 == 1 )
      {
        break;
      }
    }
    Ptr += 16;
  }
  if ( Ptr == a1[54].Ptr )
  {
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return 2147943568LL;
  }
  else
  {
    v14 = *(_QWORD *)(*(_QWORD *)Ptr + 8LL);
    if ( *a3 != v14 )
    {
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
      v15 = *a3;
      *a3 = v14;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return 0LL;
  }
}
