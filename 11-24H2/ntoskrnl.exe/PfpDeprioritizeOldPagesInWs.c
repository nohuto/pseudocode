/*
 * XREFs of PfpDeprioritizeOldPagesInWs
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     memmove
 *     MmUpdateOldWorkingSetPages
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 */

__int64 __fastcall PfpDeprioritizeOldPagesInWs(__int64 a1, char a2)
{
  int updated; // ebx
  unsigned int v5; // r14d
  unsigned int v6; // edi
  unsigned int v7; // esi
  char v8; // al
  ULONG_PTR BugCheckParameter1[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF

  *(_OWORD *)BugCheckParameter1 = 0LL;
  v11 = 0LL;
  LODWORD(v12) = 0;
  Object = 0LL;
  if ( *(_DWORD *)(a1 + 24) == 32 )
  {
    if ( a2 )
    {
      ProbeForWrite(*(volatile void **)(a1 + 16), 0x20uLL, 8u);
    }
    memmove(BugCheckParameter1, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 24));
    if ( LODWORD(BugCheckParameter1[0]) != 4
      || (v11 & 0xFFFFFE00) != 0
      || (v5 = v11 & 0xF, v5 > 8)
      || (v6 = ((unsigned int)v11 >> 4) & 3, v6 == 3)
      || v5 == 8 && !v6 )
    {
      updated = -1073741811;
    }
    else
    {
      v7 = ((unsigned int)v11 >> 6) & 7;
      updated = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1[1],
                  0x2000,
                  (__int64)PsProcessType,
                  a2,
                  'sWfP',
                  &Object,
                  0LL,
                  0LL);
      if ( updated >= 0 )
      {
        v8 = 0;
        if ( v6 )
        {
          v8 = 1;
          if ( v6 == 1 )
          {
            v8 = 3;
          }
        }
        updated = MmUpdateOldWorkingSetPages((ULONG_PTR)Object, v5, v7, &v12, v8);
        if ( updated >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL) = v12;
        }
      }
    }
  }
  else
  {
    updated = -1073741306;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'sWfP');
  }
  return (unsigned int)updated;
}
