/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  char v3; // si
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 (__fastcall *v7)(CFrameTask *, __int64, __int64); // rax
  unsigned int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 104LL))(this);
  v4 = *((_DWORD *)this + 11);
  if ( v4 == 1 )
  {
    return 1;
  }
  if ( v4 )
  {
    return v2;
  }
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 1) != 3 )
  {
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v10 = 0LL;
      if ( v3 )
      {
        (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v10);
      }
      v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 64LL))(this);
      if ( v3 )
      {
        (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v10);
      }
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
        {
          v10 = 0LL;
          if ( v3 )
          {
            (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v10);
          }
          v7 = *(__int64 (__fastcall **)(CFrameTask *, __int64, __int64))(*(_QWORD *)this + 96LL);
          if ( v7 == CFrameTask::InternalResumeRT )
          {
            v8 = CFrameTask::InternalResumeRT(this, v5, v6);
          }
          else
          {
            v8 = ((__int64 (__fastcall *)(CRunnableTask *))v7)(this);
          }
          v2 = v8;
          if ( v3 )
          {
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v10);
          }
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
    {
      return v2;
    }
    goto LABEL_20;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
