/*
 * XREFs of IppGroupFragmentsForIpsnpi
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain
 *     IppLbIndicatePackets
 * Callees:
 *     _guard_dispatch_icall
 *     IppCheckReassemblyQuota
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppDeleteFromReassemblySet
 *     IppFindOrCreateGroupForFragment
 *     IppTraceReassemblyDrop
 *     Ipv4pIsFragment
 */

char __fastcall IppGroupFragmentsForIpsnpi(__int64 a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 v4; // rsi
  __int64 v5; // r13
  __int64 v8; // rcx
  int v9; // ebx
  PVOID v10; // rax
  __int64 v11; // r15
  KIRQL v12; // si
  char (__fastcall *v13)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *); // rax
  char result; // al
  __int64 v15; // rdx
  char v16; // r12
  int v17; // eax
  int inserted; // r15d
  __int64 v19; // rbx
  int v20; // eax
  char v21; // r12
  _QWORD *v22; // rdx
  _QWORD **v23; // r8
  int v24; // [rsp+60h] [rbp-19h] BYREF
  int v25; // [rsp+64h] [rbp-15h] BYREF
  int v26; // [rsp+68h] [rbp-11h] BYREF
  void *Src; // [rsp+70h] [rbp-9h] BYREF
  void *b; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h] BYREF
  int v30[2]; // [rsp+88h] [rbp+Fh]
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
  {
    v10 = *(PVOID *)(v8 + 24);
  }
  else
  {
    v10 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v11 = (__int64)v10 + *(unsigned int *)(v4 + 16);
  b = 0LL;
  *(_QWORD *)v30 = *(_QWORD *)v5;
  Src = 0LL;
  v26 = 0;
  v33 = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0LL;
  NewIrql = KeGetCurrentIrql();
  v12 = NewIrql;
  v13 = *(char (__fastcall **)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *))(a1 + 216);
  if ( (char *)v13 == (char *)Ipv4pIsFragment )
  {
    result = Ipv4pIsFragment(a1, a3, v11, &b, &Src, &v26, &v33, &v24, &v25);
  }
  else
  {
    result = v13(a1, a3, v11, &b, &Src, &v26, &v33, &v24, &v25);
  }
  if ( !result )
  {
    return result;
  }
  LODWORD(v32) = 18;
  v16 = v25 != -1;
  if ( *(_DWORD *)(a1 + 22460) )
  {
    if ( v24 )
    {
      if ( (unsigned int)(v33 + v24) <= 0xFFFF )
      {
        v17 = IppFindOrCreateGroupForFragment(a1, *(__int64 *)v30, a3, v11, b, Src, v26, 1, 0, &v29, &NewIrql, &v32);
        v12 = NewIrql;
        inserted = v17;
        if ( v17 >= 0 )
        {
          v19 = v29;
          inserted = IppCreateAndInsertFragmentIntoGroup(a1, v5, a3, v24, v33, v16, v29, NewIrql, &v32);
          if ( inserted >= 0 )
          {
            v20 = *(_DWORD *)(v19 + 120);
            if ( v20 == -1 || v20 != *(_DWORD *)(v19 + 124) )
            {
              v21 = 0;
              IppCheckReassemblyQuota((PKSPIN_LOCK)(a1 + 22352), v19, v12);
            }
            else
            {
              v21 = 1;
            }
            if ( v21 )
            {
              **(_QWORD **)(v19 + 104) = *(_QWORD *)(v19 + 112);
              *(_QWORD *)(v19 + 112) = 0LL;
              v22 = *(_QWORD **)(v19 + 96);
              if ( v22 )
              {
                v23 = v34;
                do
                {
                  **v23 = v22[2];
                  *v23 = (_QWORD *)v22[2];
                  v22[2] = 0LL;
                  v22 = (_QWORD *)*v22;
                }
                while ( v22 );
              }
              IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), v19, v12);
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
  {
    IppTraceReassemblyDrop(v9, a1, *(_DWORD *)(v5 + 8));
  }
  *(_DWORD *)(a3 + 140) = inserted;
  LOBYTE(v15) = v12 == 2;
  NetioDereferenceNetBufferList(a3, v15);
  return 1;
}
