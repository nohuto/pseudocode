/*
 * XREFs of IppGroupFragmentsForIpsnpi @ 0x1400EF340
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1400E9828 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     Ipv4pIsFragment @ 0x1400EF720 (Ipv4pIsFragment.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF75C (IppFindOrCreateGroupForFragment.c)
 *     IppDeleteFromReassemblySet @ 0x1400F8EE4 (IppDeleteFromReassemblySet.c)
 *     IppCheckReassemblyQuota @ 0x140100DA4 (IppCheckReassemblyQuota.c)
 *     IppCreateAndInsertFragmentIntoGroup @ 0x140127A28 (IppCreateAndInsertFragmentIntoGroup.c)
 *     IppTraceReassemblyDrop @ 0x1401402C8 (IppTraceReassemblyDrop.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

char __fastcall IppGroupFragmentsForIpsnpi(__int64 a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 v4; // rsi
  __int64 v5; // r13
  __int64 v8; // rcx
  unsigned int v9; // ebx
  char *v10; // rax
  char *v11; // r15
  KIRQL v12; // si
  __int64 (__fastcall *v13)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64, __int64); // rax
  char result; // al
  __int64 v15; // rdx
  char v16; // r12
  int GroupForFragment; // eax
  int inserted; // r15d
  __int64 v19; // rbx
  _QWORD **v20; // r8
  int v21; // eax
  char v22; // r12
  _QWORD *v23; // rdx
  int v24; // [rsp+60h] [rbp-19h] BYREF
  int v25; // [rsp+64h] [rbp-15h] BYREF
  int v26; // [rsp+68h] [rbp-11h] BYREF
  void *v27; // [rsp+70h] [rbp-9h] BYREF
  void *Src; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h] BYREF
  int v30[18]; // [rsp+88h] [rbp+Fh]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+6Fh] BYREF
  int v33; // [rsp+F0h] [rbp+77h] BYREF
  _QWORD **v34; // [rsp+F8h] [rbp+7Fh]

  v34 = a4;
  v4 = *(_QWORD *)(a3 + 8);
  v5 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD *)(v4 + 8);
  v9 = 5;
  if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
    v10 = *(char **)(v8 + 24);
  else
    v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  v11 = &v10[*(unsigned int *)(v4 + 16)];
  Src = 0LL;
  *(_QWORD *)v30 = *(_QWORD *)v5;
  v27 = 0LL;
  v26 = 0;
  v33 = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0LL;
  NewIrql = KeGetCurrentIrql();
  v12 = NewIrql;
  v13 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64, __int64))(a1 + 216);
  if ( v13 == Ipv4pIsFragment )
    result = Ipv4pIsFragment(
               a1,
               a3,
               (_DWORD)v11,
               (unsigned int)&Src,
               (__int64)&v27,
               (__int64)&v26,
               (__int64)&v33,
               (__int64)&v24,
               (__int64)&v25);
  else
    result = v13(a1, a3, v11, &Src, (__int64)&v27, (__int64)&v26, (__int64)&v33, (__int64)&v24, (__int64)&v25);
  if ( !result )
    return result;
  LODWORD(v32) = 18;
  v16 = v25 != -1;
  if ( *(_DWORD *)(a1 + 22460) )
  {
    if ( v24 )
    {
      if ( (unsigned int)(v33 + v24) <= 0xFFFF )
      {
        GroupForFragment = IppFindOrCreateGroupForFragment(
                             a1,
                             v30[0],
                             a3,
                             (int)v11,
                             Src,
                             v27,
                             v26,
                             1,
                             0,
                             (__int64)&v29,
                             (__int64)&NewIrql,
                             (__int64)&v32);
        v12 = NewIrql;
        inserted = GroupForFragment;
        if ( GroupForFragment >= 0 )
        {
          v19 = v29;
          inserted = IppCreateAndInsertFragmentIntoGroup(a1, v5, a3, v24, v33, v16, v29, NewIrql, (__int64)&v32);
          if ( inserted >= 0 )
          {
            v21 = *(_DWORD *)(v19 + 120);
            if ( v21 == -1 || v21 != *(_DWORD *)(v19 + 124) )
            {
              v22 = 0;
              IppCheckReassemblyQuota((PKSPIN_LOCK)(a1 + 22352));
            }
            else
            {
              v22 = 1;
            }
            if ( v22 )
            {
              **(_QWORD **)(v19 + 104) = *(_QWORD *)(v19 + 112);
              *(_QWORD *)(v19 + 112) = 0LL;
              v23 = *(_QWORD **)(v19 + 96);
              if ( v23 )
              {
                v20 = v34;
                do
                {
                  **v20 = v23[2];
                  *v20 = (_QWORD *)v23[2];
                  v23[2] = 0LL;
                  v23 = (_QWORD *)*v23;
                }
                while ( v23 );
              }
              LOBYTE(v20) = v12;
              IppDeleteFromReassemblySet(a1 + 22352, v19, v20);
            }
          }
        }
        v9 = v32;
        goto LABEL_17;
      }
    }
    else
    {
      v9 = 9;
    }
  }
  else
  {
    v9 = 1;
  }
  inserted = -1073741285;
LABEL_17:
  if ( v9 != 18 )
    IppTraceReassemblyDrop(v9, a1, *(unsigned int *)(v5 + 8));
  *(_DWORD *)(a3 + 140) = inserted;
  LOBYTE(v15) = v12 == 2;
  NetioDereferenceNetBufferList(a3, v15);
  return 1;
}
