/*
 * XREFs of PipDeleteDependencyNode
 * Callers:
 *     PipCreateDependencyNode
 *     PipDereferenceDependencyNode
 * Callees:
 *     ExFreePoolWithTag
 *     PipFreeBindingId
 */

void __fastcall PipDeleteDependencyNode(_QWORD *P)
{
  _QWORD *v2; // rdi
  UNICODE_STRING *v3; // rcx
  wchar_t *Buffer; // rax
  _QWORD *v5; // rcx
  PVOID *v6; // rax
  _QWORD **v7; // rdx
  PVOID *v8; // rcx

  v2 = P + 7;
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = (UNICODE_STRING *)v2[1];
    if ( *(_QWORD **)&v3->Length != v2 )
    {
      goto LABEL_11;
    }
    Buffer = v3->Buffer;
    if ( *(UNICODE_STRING **)Buffer != v3 )
    {
      goto LABEL_11;
    }
    v2[1] = Buffer;
    *(_QWORD *)Buffer = v2;
    PipFreeBindingId(v3);
  }
  v5 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P
    || (v6 = (PVOID *)P[1], *v6 != P)
    || (*v6 = v5, v5[1] = v6, v7 = (_QWORD **)P[9], v7[1] != P + 9)
    || (v8 = (PVOID *)P[10], *v8 != P + 9) )
  {
LABEL_11:
    __fastfail(3u);
  }
  *v8 = v7;
  v7[1] = v8;
  ExFreePoolWithTag(P, 'SpnP');
}
