/*
 * XREFs of MiCoalesceFreeLargePages
 * Callers:
 *     MiProcessLargeCoalesceBitmapCandidates
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddPageToHeatList
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiIssuePageHeatList
 *     MiLargePagePromote
 *     MiLargePfnPromoteCandidate
 *     MiPageToNode
 *     MiSafeLockPageAtDpc
 */

__int64 __fastcall MiCoalesceFreeLargePages(__int64 a1, ULONG_PTR a2, int a3, unsigned __int8 a4)
{
  unsigned __int8 v4; // si
  __int64 v5; // r14
  unsigned __int64 v7; // r13
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  int v10; // ebx
  unsigned __int64 v11; // r13
  ULONG_PTR v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // r15
  int v15; // eax
  __int64 v16; // r8
  unsigned int *v17; // r10
  int v18; // edx
  unsigned int v19; // r11d
  unsigned int i; // r9d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  ULONG_PTR v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rdi
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v27; // rbx
  __int64 v28; // r12
  unsigned int v29; // edi
  ULONG_PTR v30; // r14
  unsigned int v31; // r13d
  __int64 v32; // rax
  __int64 v34; // rdi
  unsigned __int64 j; // rbx
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned int v39; // [rsp+34h] [rbp-45h]
  int v42; // [rsp+48h] [rbp-31h]
  int v43; // [rsp+4Ch] [rbp-2Dh] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-29h]
  unsigned __int64 v45; // [rsp+58h] [rbp-21h]
  __int64 v46; // [rsp+60h] [rbp-19h]
  __int64 v47; // [rsp+68h] [rbp-11h]
  __int128 v48; // [rsp+70h] [rbp-9h] BYREF
  __int64 v49; // [rsp+80h] [rbp+7h]
  __int128 v50; // [rsp+88h] [rbp+Fh] BYREF

  v49 = 0LL;
  v4 = a4;
  v46 = a1;
  v5 = MiPageSizes[a3];
  v42 = MiLargePageShifts[a3];
  v50 = 0LL;
  v39 = a3 - 1;
  v7 = MiPageSizes[a3 - 1];
  v48 = 0LL;
  v8 = 48 * a2 - 0x220000000000LL;
  v47 = v8;
  v9 = 0LL;
  v43 = 0;
  v10 = MiPageToNode(a2);
  v11 = v7 >> v42;
  BugCheckParameter2 = a2;
  v45 = v11;
  if ( v11 )
  {
    v12 = BugCheckParameter2;
    v13 = v8;
    v14 = v45;
    do
    {
      if ( !MiLargePfnPromoteCandidate(v46, v13, a3) )
      {
        break;
      }
      if ( v10 != (unsigned int)MiPageToNode(v12) )
      {
        break;
      }
      v12 += v5;
      v15 = HIWORD(*(_DWORD *)(v13 + 32));
      v13 += 48 * v5;
      ++v9;
      ++*((_DWORD *)&v50 + ((unsigned __int64)(unsigned __int8)v15 >> 6));
    }
    while ( v9 < v14 );
    v4 = a4;
    v8 = v47;
    v11 = v45;
  }
  if ( v9 != v11 )
  {
    return 0LL;
  }
  LODWORD(v16) = 0;
  v17 = (unsigned int *)&v50;
  v18 = 0;
  v19 = 1;
  for ( i = 0; i < 4; ++i )
  {
    v21 = *v17;
    if ( *v17 && (_DWORD)v16 )
    {
      v18 = 1;
    }
    v22 = i;
    if ( (unsigned int)v16 >= v21 )
    {
      v22 = v19;
    }
    ++v17;
    v19 = v22;
    if ( (unsigned int)v16 >= v21 )
    {
      v21 = v16;
    }
    v16 = v21;
  }
  LODWORD(BugCheckParameter2) = v22;
  if ( v18 )
  {
    v34 = v8;
    for ( j = 0LL; j < v11; ++j )
    {
      if ( !(unsigned int)MiChangePageAttributeLargeFreeZeroPage(v34, a3, v19, v4) )
      {
        return 0LL;
      }
      v19 = BugCheckParameter2;
      v34 += 48 * v5;
    }
  }
  v23 = a2;
  v24 = 2LL;
  v25 = v8;
  if ( v4 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v27 = 0LL;
  v28 = 48 * v5;
  while ( 1 )
  {
    if ( v27 >= v45 )
    {
      v48 = 0LL;
      LODWORD(v48) = v4 < 2u ? 10 : 8;
      if ( v4 < 2u )
      {
        *((_QWORD *)&v48 + 1) = qword_140E2ED78;
      }
      v30 = a2;
      v31 = v39;
      MiLargePagePromote(a2, v39, v16, 0, &v43);
      goto LABEL_50;
    }
    if ( v25 != v8 )
    {
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
      {
        goto LABEL_23;
      }
      v29 = 1;
LABEL_27:
      v30 = a2;
      v31 = v39;
      goto LABEL_28;
    }
    if ( MiSafeLockPageAtDpc(v23) == 17 )
    {
LABEL_26:
      v29 = 0;
      goto LABEL_27;
    }
LABEL_23:
    ++v27;
    if ( !MiLargePfnPromoteCandidate(v46, v25, a3) )
    {
      goto LABEL_26;
    }
    if ( (unsigned __int8)BYTE2(*(_DWORD *)(v25 + 32)) >> 6 != (_DWORD)BugCheckParameter2 )
    {
      break;
    }
    v25 += v28;
    v23 += v5;
  }
  v30 = a2;
  v31 = v39;
LABEL_50:
  v29 = 0;
LABEL_28:
  v32 = v8 + 48 * (v27 << v42);
  do
  {
    v32 -= v28;
    _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  while ( v32 != v8 );
  if ( v4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v24) = v4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    }
    __writecr8(v4);
  }
  if ( v43 )
  {
    MiAddPageToHeatList(&v48, v30, v31);
    if ( DWORD1(v48) )
    {
      MiIssuePageHeatList(&v48, v36, v37);
    }
  }
  return v29;
}
