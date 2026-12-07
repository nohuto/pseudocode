/*
 * XREFs of ExpGetHandleExtraInfo
 * Callers:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ExpDuplicateSingleHandle
 *     ObCloseHandleTableEntry
 *     ObpAuditObjectAccess
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpGetHandleExtraInfo(unsigned int *a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  _QWORD *v6; // rcx

  v2 = (unsigned __int8)((unsigned int)a2 >> 2);
  v3 = a2 & 0xFFFFFFFFFFFFFC00uLL;
  if ( (a2 & 0xFFFFFFFFFFFFFC00uLL) < *a1
    && ((v4 = *((_QWORD *)a1 + 1), (v4 & 3) == 0)
      ? (v6 = (_QWORD *)(v4 + 4 * v3))
      : ((v4 & 3) != 1
       ? (v5 = *(_QWORD *)(*(_QWORD *)(v4 + 8 * (v3 >> 19) - 2) + 8 * ((v3 >> 10) & 0x1FF)))
       : (v5 = *(_QWORD *)(v4 + 8 * (v3 >> 10) - 1)),
         v6 = (_QWORD *)(v5 + 4 * (v3 & 0x3FF))),
        v6 && *v6) )
  {
    return *v6 + 8 * v2;
  }
  else
  {
    return 0LL;
  }
}
