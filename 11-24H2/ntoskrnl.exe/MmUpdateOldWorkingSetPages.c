/*
 * XREFs of MmUpdateOldWorkingSetPages
 * Callers:
 *     PfpDeprioritizeOldPagesInWs
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiLogUpdateOldPagesInWs
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmUpdateOldWorkingSetPages(
        ULONG_PTR BugCheckParameter1,
        int a2,
        unsigned int a3,
        __int64 *a4,
        char a5)
{
  __int64 v5; // rsi
  int v8; // r12d
  unsigned int v9; // edi
  __int64 v10; // r15
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  _BOOL8 v14; // rcx
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  int v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+A0h] [rbp-60h] BYREF
  int v31; // [rsp+A4h] [rbp-5Ch]
  unsigned __int8 v32; // [rsp+A9h] [rbp-57h]
  ULONG_PTR v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall *v35)(__int64, unsigned __int64, int); // [rsp+148h] [rbp+48h]
  __int64 (__fastcall *v36)(__int64); // [rsp+150h] [rbp+50h]
  int *v37; // [rsp+158h] [rbp+58h]
  _OWORD v38[3]; // [rsp+160h] [rbp+60h] BYREF

  v5 = a3;
  memset(v38, 0, sizeof(v38));
  memset_0(&v22, 0, 0x48uLL);
  memset_0(&v30, 0, 0xC0uLL);
  if ( KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)BugCheckParameter1 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v38);
  }
  v9 = 0;
  v27 = -1LL;
  v10 = 0LL;
  if ( a4 )
  {
    v10 = *a4;
    v11 = -1LL;
    if ( *a4 )
    {
      v11 = *a4;
    }
    v27 = v11;
  }
  v12 = v22;
  if ( (a5 & 2) != 0 )
  {
    v12 = v22 | 1;
    v22 |= 1u;
  }
  if ( (a5 & 1) != 0 )
  {
    v22 = v12 | 2;
  }
  v23 = a2;
  v13 = *(_DWORD *)(BugCheckParameter1 + 1208);
  v24 = v5;
  if ( (v13 & 0xF) != 0 )
  {
    if ( !_bittest64(&MiFlags, 0x24u) )
    {
      goto LABEL_19;
    }
    LODWORD(v14) = (*(_DWORD *)(BugCheckParameter1 + 1208) >> 11) & 1;
  }
  else
  {
    v14 = *(_QWORD *)(BugCheckParameter1 + 1648) != 0LL;
  }
  v15 = v29;
  if ( v14 )
  {
    v15 = 1LL;
  }
  v29 = v15;
LABEL_19:
  v30 = 6;
  v37 = &v22;
  v33 = BugCheckParameter1 + 1024;
  v35 = MiUpdateOldPte;
  v36 = MiUpdateOldWorkingSetPagesTail;
  v34 = -1LL;
  v31 = v31 & 0xFFFF0FFF | ((v5 & 0xF) << 12);
  v32 = MiLockWorkingSetShared((_KPROCESS *)(BugCheckParameter1 + 1024));
  if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x20) != 0 )
  {
    v9 = -1073741558;
  }
  else
  {
    if ( (unsigned int)v5 >= 8 )
    {
      v19 = v25;
    }
    else
    {
      v16 = (__int64 *)(BugCheckParameter1 + 1024 + 8 * (v5 + 5));
      v17 = (unsigned int)(8 - v5);
      do
      {
        v18 = *v16++;
        v19 = v18 + v25;
        v25 += v18;
        --v17;
      }
      while ( v17 );
    }
    if ( v19 )
    {
      MiWalkPageTables((__int64)&v30);
    }
  }
  MiUnlockWorkingSetShared(BugCheckParameter1 + 1024, v32);
  MiLogUpdateOldPagesInWs(BugCheckParameter1 + 1024, v10, v26, v28, v23, v22, v24);
  if ( v8 )
  {
    KiUnstackDetachProcess((__int64)v38, 0);
  }
  if ( a4 )
  {
    *a4 = v28;
  }
  return v9;
}
