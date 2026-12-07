/*
 * XREFs of MiPfIssueCoalesceCandidates
 * Callers:
 *     MiPfCoalesceAndIssueIOs
 *     MiPrefetchVirtualMemory
 * Callees:
 *     MiIssueHardFaultIo
 *     MiPfIssueCoalescedSupport
 */

__int64 __fastcall MiPfIssueCoalesceCandidates(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebp
  signed __int16 *v6; // rbx
  __int64 v7; // rax
  signed __int16 **v8; // rax
  char *v10; // rax
  char **v11; // rcx

  v3 = 0;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
  {
    v10 = MiPfIssueCoalescedSupport((signed __int16 **)a1, a2);
    if ( !v10 )
    {
      v3 = -1073741670;
      goto LABEL_2;
    }
    v11 = *(char ***)(a3 + 8);
    if ( *v11 == (char *)a3 )
    {
      *(_QWORD *)v10 = a3;
      *((_QWORD *)v10 + 1) = v11;
      *v11 = v10;
      *(_QWORD *)(a3 + 8) = v10;
      goto LABEL_2;
    }
LABEL_6:
    __fastfail(3u);
  }
LABEL_2:
  while ( 1 )
  {
    v6 = *(signed __int16 **)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
      return v3;
    }
    if ( *((_QWORD *)v6 + 1) != a1 )
    {
      goto LABEL_6;
    }
    v7 = *(_QWORD *)v6;
    if ( *(signed __int16 **)(*(_QWORD *)v6 + 8LL) != v6 )
    {
      goto LABEL_6;
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(v7 + 8) = a1;
    MiIssueHardFaultIo((__int64)v6, 0, 0LL);
    v8 = *(signed __int16 ***)(a3 + 8);
    if ( *v8 != (signed __int16 *)a3 )
    {
      goto LABEL_6;
    }
    *(_QWORD *)v6 = a3;
    *((_QWORD *)v6 + 1) = v8;
    *v8 = v6;
    *(_QWORD *)(a3 + 8) = v6;
  }
}
