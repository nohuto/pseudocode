/*
 * XREFs of IppSendNeighborSolicitation
 * Callers:
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppSendNeighborProbe
 * Callees:
 *     _guard_dispatch_icall
 *     IppGetNextSubInterfaceOnInterface
 *     IppTraceNeighborDiscovery
 */

_QWORD *__fastcall IppSendNeighborSolicitation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v6; // r14
  __int64 v7; // r15
  const IN6_ADDR *v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rax
  _QWORD *result; // rax
  _QWORD *i; // r8
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64, __int64, _QWORD *, _QWORD, __int64, _QWORD, __int64); // rax
  _QWORD *v15; // rbx
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v16 = 0LL;
  v6 = a1;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( (unk_1402338A8 & 0x10) != 0 )
  {
    if ( a3 )
    {
      v8 = **(const IN6_ADDR ***)(a3 + 16);
    }
    else
    {
      v8 = &in6addr_any;
    }
    v9 = a2 + 168;
    IppTraceNeighborDiscovery(v3, v8, (const void *)(a2 + 168), 11);
  }
  else
  {
    v9 = a2 + 168;
  }
  if ( *(_DWORD *)(a2 + 28) > 1u
    || (v10 = *(_QWORD *)(a2 + 8), *(char *)(v10 + 392) < 0) && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 28LL) & 0x800) != 0 )
  {
    LOBYTE(a1) = v6;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v7 + 312))(
                       a1,
                       v3,
                       *(_QWORD *)(a2 + 16),
                       a2,
                       a3,
                       v9,
                       v9);
  }
  else
  {
    for ( i = 0LL; ; i = v15 )
    {
      result = IppGetNextSubInterfaceOnInterface(v3, &v16, i);
      v15 = result;
      if ( !result )
      {
        break;
      }
      v13 = result[2];
      v14 = *(void (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, __int64, _QWORD, __int64))(v7 + 312);
      v16 = v15[2];
      LOBYTE(v13) = v6;
      v14(v13, v3, v15, 0LL, a3, 0LL, v9);
    }
  }
  return result;
}
