/*
 * XREFs of ValidateNewParent
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     IsTopLevelParent
 *     ProtectedContentAccessCheck
 *     UserSetLastError
 *     ValidateParentDepth
 */

__int64 __fastcall ValidateNewParent(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v3; // esi
  int v6; // ecx
  int v8; // eax
  _QWORD *i; // rax
  _QWORD *j; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx

  v3 = a3;
  if ( *(char *)(a1[5] + 19LL) < 0
    || *(char *)(a2[5] + 19LL) < 0
    || !(unsigned int)ValidateParentDepth(a1, (__int64)a2, a3) )
  {
    goto LABEL_2;
  }
  if ( !v3 && !(unsigned int)ProtectedContentAccessCheck((__int64)a1) )
  {
    v6 = 5;
    goto LABEL_3;
  }
  if ( a2[3] != a1[3]
    || (LOBYTE(v8) = IsTopLevelParent((__int64)a2), !v8)
    && (v11 = a2[5], (*(_BYTE *)(v11 + 233) & 8) == 0)
    && ((v12 = a1[5], *(_DWORD *)(v11 + 236) != *(_DWORD *)(v12 + 236))
     || ((*(_BYTE *)(v11 + 232) ^ *(_BYTE *)(v12 + 232)) & 0x40) != 0) )
  {
LABEL_2:
    v6 = 87;
LABEL_3:
    UserSetLastError(v6);
    return 0LL;
  }
  for ( i = a2; i; i = (_QWORD *)i[13] )
  {
    if ( a1 == i )
    {
      goto LABEL_2;
    }
  }
  for ( j = (_QWORD *)a2[15]; j; j = (_QWORD *)j[15] )
  {
    if ( a1 == j )
    {
      goto LABEL_2;
    }
  }
  return 1LL;
}
