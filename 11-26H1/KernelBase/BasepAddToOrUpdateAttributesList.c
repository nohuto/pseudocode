/*
 * XREFs of BasepAddToOrUpdateAttributesList @ 0x180115E1C
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

void __fastcall BasepAddToOrUpdateAttributesList(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int i; // r10d
  __int64 v9; // rdx
  unsigned int j; // ecx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx

  v4 = *a4;
  for ( i = 0; i < a2; ++i )
  {
    v9 = 32LL * i;
    for ( j = 0; ; ++j )
    {
      v11 = *(_QWORD *)(a1 + v9 + 8);
      if ( j >= v4 )
        break;
      v12 = 32LL * j;
      if ( *(_QWORD *)(a3 + v12 + 8) == v11 )
      {
        *(_QWORD *)(a3 + v12 + 16) = *(_QWORD *)(a1 + v9 + 16);
        *(_QWORD *)(a3 + v12 + 24) = *(_QWORD *)(a1 + v9 + 24);
        goto LABEL_8;
      }
    }
    v13 = 32LL * v4++;
    *(_QWORD *)(a3 + v13 + 8) = v11;
    *(_QWORD *)(a3 + v13 + 16) = *(_QWORD *)(a1 + v9 + 16);
    *(_QWORD *)(a3 + v13 + 32) = *(_QWORD *)(a1 + v9 + 32);
    *(_QWORD *)(a3 + v13 + 24) = *(_QWORD *)(a1 + v9 + 24);
LABEL_8:
    ;
  }
  *a4 = v4;
}
