/*
 * XREFs of IppLbFreeWorkItems @ 0x140180AA8
 * Callers:
 *     IppCleanupLoopback @ 0x140180710 (IppCleanupLoopback.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbFreeWorkItems(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  struct _IO_WORKITEM *v4; // rcx

  if ( *(_QWORD *)(a1 + 20200) )
  {
    v2 = 0LL;
    v3 = 16LL;
    do
    {
      v4 = *(struct _IO_WORKITEM **)(v2 + *(_QWORD *)(a1 + 20200));
      if ( v4 )
      {
        IoFreeWorkItem(v4);
        *(_QWORD *)(v2 + *(_QWORD *)(a1 + 20200)) = 0LL;
      }
      v2 += 8LL;
      --v3;
    }
    while ( v3 );
    ExFreePoolWithTag(*(PVOID *)(a1 + 20200), 0x776C5049u);
    *(_QWORD *)(a1 + 20200) = 0LL;
  }
}
