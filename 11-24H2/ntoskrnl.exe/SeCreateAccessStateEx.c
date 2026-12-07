/*
 * XREFs of SeCreateAccessStateEx
 * Callers:
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpDoAccessCheckOnKCB
 *     PspInsertProcess
 *     PspInsertThread
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall SeCreateAccessStateEx(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, int a5, _DWORD *a6)
{
  _QWORD *v10; // rdi
  ULONG_PTR v11; // rax
  struct _KTHREAD *CurrentThread; // r15
  _QWORD *v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-20h]

  v16 = *(_QWORD *)(a2 + 464);
  v15 = 0LL;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      PspLockThreadSecurityShared(a1, (__int64)CurrentThread);
      if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
      {
        v10 = (_QWORD *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v10, 'uSeS');
        LODWORD(v15) = *(_DWORD *)(a1 + 1336) & 3;
      }
      else
      {
        v10 = 0LL;
      }
      PspUnlockThreadSecurityShared(a1, (__int64)CurrentThread);
    }
    else
    {
      v10 = 0LL;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v14 = v10;
  v11 = PsReferencePrimaryTokenWithTag(a2, 0x75536553u);
  *((_QWORD *)&v15 + 1) = v11;
  if ( SeTokenLeakTracking )
  {
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 1144) + 284LL));
      if ( v11 == SepTokenLeakToken )
      {
        __debugbreak();
      }
      v10 = v14;
    }
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10[143] + 284LL));
      if ( v14 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  return SepCreateAccessStateFromSubjectContext(&v14, a3, a4, a5, a6);
}
