/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x18001BA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18001BC00 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1802AAA64 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  char v3; // si
  int v4; // eax
  __int64 (__fastcall *v5)(CFrameTask *__hidden); // rax
  unsigned int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 104LL))(this);
  v4 = *((_DWORD *)this + 11);
  if ( v4 == 1 )
    return 1;
  if ( v4 )
    return v2;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 1) != 3 )
  {
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v8 = 0LL;
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v8);
      v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 64LL))(this);
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v8);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
        {
          v8 = 0LL;
          if ( v3 )
            (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v8);
          v5 = *(__int64 (__fastcall **)(CFrameTask *__hidden))(*(_QWORD *)this + 96LL);
          if ( v5 == CFrameTask::InternalResumeRT )
            v6 = CFrameTask::InternalResumeRT(this);
          else
            v6 = v5(this);
          v2 = v6;
          if ( v3 )
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v8);
        }
        else
        {
          if ( *((_DWORD *)this + 11) != 2 )
          {
LABEL_20:
            *((_DWORD *)this + 11) = 4;
            return v2;
          }
          CRunnableTask::SetAbort(this, 0);
          v2 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)this + 11) == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_20;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
