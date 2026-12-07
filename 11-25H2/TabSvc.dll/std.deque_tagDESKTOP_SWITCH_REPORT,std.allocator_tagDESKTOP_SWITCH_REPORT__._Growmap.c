/*
 * XREFs of ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xlen@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEBAXXZ
 *     memmove_0
 *     memset_0
 */

char *__fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  char *v6; // rax
  char *v7; // r14
  __int64 v8; // r15
  size_t v9; // rbx
  char *v10; // rax
  const void *v11; // rdx
  char *v12; // rcx
  char *result; // rax
  char *v14; // rcx
  size_t v15; // r8
  char *v16; // rax
  __int64 v17; // rcx

  v1 = a1[2];
  v3 = 1LL;
  if ( v1 )
  {
    v3 = v1;
  }
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 != v1 && v3 >= 8 )
    {
      break;
    }
    if ( 0x1555555555555555LL - v3 < v3 )
    {
      std::deque<tagDESKTOP_SWITCH_REPORT>::_Xlen();
    }
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3), (v7 = v6) == 0LL) )
  {
    std::_Xbad_alloc();
  }
  v8 = 8 * v5;
  v9 = (8LL * a1[2] - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (char *)memmove_0(&v6[8 * v5], (const void *)(a1[1] + 8 * v5), v9);
  v11 = (const void *)a1[1];
  v12 = &v10[v9];
  if ( v5 > v4 )
  {
    memmove_0(v12, v11, 8 * v4);
    v16 = (char *)memmove_0(v7, (const void *)(8 * v4 + a1[1]), (v8 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL);
    v15 = 8 * v4;
    v14 = &v16[(v8 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL];
    goto LABEL_15;
  }
  result = (char *)memmove_0(v12, v11, 8 * v5) + 8 * v5;
  if ( v4 != v5 )
  {
    result = (char *)memset_0(result, 0, 8 * (v4 - v5));
  }
  if ( v5 )
  {
    v14 = v7;
    v15 = 8 * v5;
LABEL_15:
    result = (char *)memset_0(v14, 0, v15);
  }
  v17 = a1[1];
  if ( v17 )
  {
    result = (char *)operator delete(v17);
  }
  a1[2] += v4;
  a1[1] = v7;
  return result;
}
