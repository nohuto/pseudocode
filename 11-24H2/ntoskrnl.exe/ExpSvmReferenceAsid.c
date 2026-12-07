/*
 * XREFs of ExpSvmReferenceAsid
 * Callers:
 *     <none>
 * Callees:
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     KeBugCheckEx
 */

__int64 __fastcall ExpSvmReferenceAsid(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v1; // rbx
  unsigned __int8 v2; // al
  _BYTE *v3; // r10
  ULONG_PTR v4; // r9
  unsigned __int8 v5; // si
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  ULONG_PTR BugCheckParameter4; // rax
  _KLOCK_QUEUE_HANDLE v12; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int)BugCheckParameter1;
  memset(&v12, 0, sizeof(v12));
  v2 = ExpAcquireSvmAgentsLock(&v12);
  v3 = qword_140EFAB30;
  v4 = 0LL;
  v5 = v2;
  if ( (unsigned int)v1 >= (unsigned int)dword_140EFAB24 )
  {
    BugCheckParameter4 = 0LL;
LABEL_10:
    if ( (unsigned int)v1 < (unsigned int)dword_140EFAB24 )
    {
      v4 = *((_QWORD *)qword_140EFAB30 + 3 * v1);
    }
    KeBugCheckEx(0x158u, v1, (unsigned int)dword_140EFAB24, v4, BugCheckParameter4);
  }
  v6 = *((_QWORD *)qword_140EFAB30 + 3 * v1);
  v7 = (char *)qword_140EFAB30 + 24 * v1;
  if ( !v6 || (v8 = *((_QWORD *)v7 + 1), v8 < 0) )
  {
    BugCheckParameter4 = *((_QWORD *)v7 + 1);
    goto LABEL_10;
  }
  *((_QWORD *)v7 + 1) = v8 + 1;
  if ( v3[24 * v1 + 16] )
  {
    v9 = *(_QWORD *)(v6 + 2024);
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 1544);
  }
  ExpReleaseSvmAgentsLock(&v12, v5);
  return v9;
}
