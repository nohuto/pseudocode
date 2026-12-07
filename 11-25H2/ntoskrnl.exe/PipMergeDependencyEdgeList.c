/*
 * XREFs of PipMergeDependencyEdgeList
 * Callers:
 *     PipMergeDependencyNodes
 * Callees:
 *     PiListEntryToDependencyEdge
 *     PipAddRequestToEdge
 *     PipDereferenceDependencyNode
 *     PipFreeDependencyEdge
 *     PipMoveListEntries
 *     PipNotifyDependenciesChanged
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 */

void __fastcall PipMergeDependencyEdgeList(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 **v10; // r8
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 *v13; // r8
  __int64 v14; // r15
  __int64 v15; // rdx
  bool v16; // r12
  UNICODE_STRING *v17; // rsi
  PCUNICODE_STRING *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  PVOID P; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v22; // [rsp+28h] [rbp-40h]
  __int64 *v24; // [rsp+88h] [rbp+20h]

  P = 0LL;
  v3 = a2;
  v6 = (__int64 *)((a3 != 0 ? 0x10 : 0) + a1 + 16);
  v24 = v6;
  v7 = (__int64 *)(a2 + 16 + (a3 != 0 ? 0x10 : 0));
  PiPnpRtlBeginOperation((__int64 **)&P);
  v8 = *v7;
  if ( (__int64 *)*v7 != v7 )
  {
    do
    {
      v9 = PiListEntryToDependencyEdge(v8, a3);
      v22 = *v10;
      v11 = *v6;
      while ( (__int64 *)v11 != v6 )
      {
        v12 = PiListEntryToDependencyEdge(v11, a3);
        v11 = *v13;
        v14 = v12;
        if ( a3 )
        {
          if ( *(_QWORD *)(v9 + 40) == *(_QWORD *)(v12 + 40) )
          {
            v16 = 1;
LABEL_9:
            v17 = *(UNICODE_STRING **)(v9 + 56);
            while ( v17 != (UNICODE_STRING *)(v9 + 56) )
            {
              v18 = (PCUNICODE_STRING *)v17;
              v17 = *(UNICODE_STRING **)&v17->Length;
              PipAddRequestToEdge(v14, v18 + 2);
            }
            PipFreeDependencyEdge((char *)v9, v14);
            v3 = a2;
            v9 = 0LL;
            if ( v16 )
            {
              goto LABEL_17;
            }
            break;
          }
        }
        else
        {
          v15 = *(_QWORD *)(v9 + 32);
          v16 = v15 == *(_QWORD *)(v12 + 32);
          if ( v15 == *(_QWORD *)(v12 + 32) )
          {
            goto LABEL_9;
          }
        }
      }
      if ( a3 )
      {
        v20 = *(_QWORD *)(v9 + 40);
        v19 = a1;
        *(_QWORD *)(v9 + 32) = a1;
      }
      else
      {
        v19 = *(_QWORD *)(v9 + 32);
        v20 = a1;
        *(_QWORD *)(v9 + 40) = a1;
      }
      PipNotifyDependenciesChanged(v20, v19);
      ++*(_DWORD *)(a1 + 88);
      PipDereferenceDependencyNode(v3);
LABEL_17:
      v8 = (__int64)v22;
      v6 = v24;
    }
    while ( v22 != v7 );
  }
  PipMoveListEntries(v6, (__int64)v7);
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
}
