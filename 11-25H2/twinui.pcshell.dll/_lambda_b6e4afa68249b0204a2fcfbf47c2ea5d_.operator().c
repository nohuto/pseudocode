/*
 * XREFs of _lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6e4afa68249b0204a2fcfbf47c2ea5d___::Run
 * Callees:
 *     ?GetPlaybackManager@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIHostedApplicationNotification@@Uerr_exception_policy@wil@@@wil@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *(__fastcall *v3)(__int64, __int64 *); // rax
  _QWORD *result; // rax
  __int64 v5; // rcx
  PCWSTR StringRawBuffer; // rdi
  int v7; // edx
  int v8; // edx
  int v9; // esi
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(*a1 + 280LL);
  v3 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 192LL);
  if ( v3 == UwpWindowEventDispatcher::GetPlaybackManager )
  {
    result = UwpWindowEventDispatcher::GetPlaybackManager(v2, &v10);
  }
  else
  {
    result = v3(v2, &v10);
  }
  v5 = v10;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*a1 + 312LL), 0LL);
  v11 = -1LL;
  result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*a1 + 8LL) + 584LL))(*a1 + 8LL, &v11);
  v7 = *((_DWORD *)a1 + 6);
  if ( !v7 )
  {
    (*(void (__fastcall **)(__int64, PCWSTR, __int64, _QWORD, _DWORD))(*(_QWORD *)v10 + 24LL))(
      v10,
      StringRawBuffer,
      v11,
      a1[2],
      0);
    goto LABEL_7;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
LABEL_7:
      (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(*a1 + 280LL) + 216LL))(
        *(_QWORD *)(*a1 + 280LL),
        &SRWLock);
      v9 = ((*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 144LL))(*a1) - 4 > 1) + 2;
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, PCWSTR, __int64, _QWORD, int))(*(_QWORD *)v10 + 24LL))(
                           v10,
                           StringRawBuffer,
                           v11,
                           a1[2],
                           v9);
    }
  }
  else
  {
    result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, PCWSTR, __int64, _QWORD, int))(*(_QWORD *)v10 + 24LL))(
                         v10,
                         StringRawBuffer,
                         v11,
                         a1[2],
                         1);
  }
  v5 = v10;
LABEL_11:
  if ( v5 )
  {
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
