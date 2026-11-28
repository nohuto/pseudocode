/*
 * XREFs of TcpPortPoolQuerySecurityFunction @ 0x140125C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQuerySecurityFunction(__int64 a1, char a2)
{
  __int64 v3; // rbx
  struct _KSEMAPHORE *v5; // rdi

  if ( a2 == 2 )
  {
    if ( *(char *)(a1 + 146) >= 0 )
    {
      v3 = *(_QWORD *)(a1 - 64);
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( a2 == 3 )
  {
    if ( *(char *)(a1 - 30) >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 32);
LABEL_4:
      if ( v3 )
        ObReferenceSecurityDescriptor(v3, 1LL);
      return v3;
    }
    return 0LL;
  }
  v5 = (struct _KSEMAPHORE *)(a1 + 136);
  KeWaitForSingleObject((PVOID)(a1 + 136), Executive, 0, 0, 0LL);
  if ( *(char *)(a1 + 82) >= 0 )
  {
    v3 = *(_QWORD *)(a1 - 64);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
  }
  else
  {
    v3 = 0LL;
  }
  KeReleaseSemaphore(v5, 0, 1, 0);
  return v3;
}
