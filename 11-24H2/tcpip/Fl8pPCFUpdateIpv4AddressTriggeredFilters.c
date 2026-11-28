/*
 * XREFs of Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x140131FFC
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x14019A058 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     Fl8pPCFSetUDPFilter @ 0x140100310 (Fl8pPCFSetUDPFilter.c)
 *     FL_HTONS @ 0x1401417CC (FL_HTONS.c)
 *     Fl8pPCFSetARPFilter @ 0x14019A25C (Fl8pPCFSetARPFilter.c)
 *     FlpPCFClearFilter @ 0x14019B634 (FlpPCFClearFilter.c)
 *     FlpPCFLogEvent @ 0x14019B73C (FlpPCFLogEvent.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall Fl8pPCFUpdateIpv4AddressTriggeredFilters(__int64 a1)
{
  _DWORD *v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rsi
  int *v7; // rdi
  int v8; // ecx
  unsigned __int16 v9; // ax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+38h] [rbp-8h]
  int v12; // [rsp+3Ch] [rbp-4h]
  int v13; // [rsp+60h] [rbp+20h] BYREF
  PVOID P; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(_DWORD **)(a1 + 984);
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 72);
  P = 0LL;
  v13 = 0;
  v12 = 0;
  if ( ExAcquireRundownProtectionCacheAwareEx(v3, 1u) )
  {
    v10 = *(_QWORD *)(a1 + 296);
    v4 = *(_QWORD *)(a1 + 32);
    v11 = 1;
    if ( (*(int (__fastcall **)(__int64 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 120LL))(
           &v10,
           &P,
           &v13) >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v6 = (char *)P;
        if ( !*v1 )
          goto LABEL_13;
        if ( *(_DWORD *)((char *)P + 14) != v1[1] )
        {
          LOBYTE(v5) = 1;
          FlpPCFClearFilter(a1, v1, v5);
        }
        if ( !*v1 )
        {
LABEL_13:
          v1[1] = *(_DWORD *)(v6 + 14);
          Fl8pPCFSetARPFilter(a1, *(unsigned int *)(v6 + 14), v5, v1);
        }
      }
      else
      {
        if ( *v1 )
          FlpPCFClearFilter(a1, v1, 0LL);
        if ( *(int *)P > 1 && !*(_BYTE *)(a1 + 980) )
        {
          *(_BYTE *)(a1 + 980) = 1;
          FlpPCFLogEvent(a1, 2147487941LL, 0LL, 0LL);
        }
      }
      v7 = v1 + 4;
      v8 = *v7;
      if ( *(_DWORD *)P )
      {
        if ( !v8 )
        {
          v9 = FL_HTONS(137LL);
          Fl8pPCFSetUDPFilter(a1, 1, 2, v9, 500, v7);
        }
      }
      else if ( v8 )
      {
        FlpPCFClearFilter(a1, v7, 0LL);
      }
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  }
}
