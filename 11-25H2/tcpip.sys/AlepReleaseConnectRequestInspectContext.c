/*
 * XREFs of AlepReleaseConnectRequestInspectContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AleRedirectRecordDereference
 *     WfpAleDereferenceEndpoint
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AlepReleaseConnectRequestInspectContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  void (__fastcall *v4)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD); // rax
  __int64 v5; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  volatile signed __int32 *v10; // rcx
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24);
    v5 = a1 + 48;
    if ( v4 )
    {
      LOBYTE(a3) = *(_BYTE *)(a1 + 44);
      v4(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), a3, v5, a1 + 176, *(_QWORD *)(a1 + 304));
      v10 = *(volatile signed __int32 **)(a1 + 312);
      if ( v10 )
      {
        AleRedirectRecordDereference(v10, v8, v9);
      }
    }
    else
    {
      v7 = a1 + 176;
      LOBYTE(v7) = *(_BYTE *)(a1 + 44);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD))(a1 + 16))(
        *(_QWORD *)(a1 + 32),
        *(unsigned int *)(a1 + 40),
        v7,
        v5,
        a1 + 176,
        *(_QWORD *)(a1 + 304),
        *(_QWORD *)(a1 + 312));
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    WfpAleDereferenceEndpoint(*(_QWORD *)(a1 + 8), 12);
    return WfpPoolFree(&v11);
  }
  return result;
}
