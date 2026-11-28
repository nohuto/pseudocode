/*
 * XREFs of AlepReleaseConnectRequestInspectContext @ 0x14003E470
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1401198B0 (AleRedirectRecordDereference.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall AlepReleaseConnectRequestInspectContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  void (__fastcall *v4)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD); // rax
  __int64 v5; // r9
  __int64 v7; // r8
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24);
    v5 = a1 + 48;
    if ( v4 )
    {
      LOBYTE(a3) = *(_BYTE *)(a1 + 44);
      v4(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), a3, v5, a1 + 176, *(_QWORD *)(a1 + 304));
      if ( *(_QWORD *)(a1 + 312) )
        AleRedirectRecordDereference();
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
    WfpAleDereferenceEndpoint(*(_QWORD *)(a1 + 8), 12LL);
    return WfpPoolFree(&v8);
  }
  return result;
}
