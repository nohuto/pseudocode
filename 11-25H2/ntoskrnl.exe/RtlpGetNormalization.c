/*
 * XREFs of RtlpGetNormalization
 * Callers:
 *     RtlIsNormalizedString
 *     RtlNormalizeString
 * Callees:
 *     ExFreePoolWithTag
 *     Normalization__LoadTables
 *     NormalizationList__InsertTail
 *     NormalizationList__Lock
 *     NormalizationList__Lookup
 *     NormalizationList__Unlock
 *     NormalizationListEntry_Alloc
 *     ZwGetNlsSectionPtr
 */

__int64 __fastcall RtlpGetNormalization(unsigned int a1, char **a2)
{
  __int64 result; // rax
  int v5; // ecx
  char *v6; // rsi
  char *v7; // rax
  NTSTATUS NlsSectionPtr; // ebx
  char *v9; // rax
  _DWORD *v10; // rbx
  int Tables; // ebp
  unsigned __int64 SectionSize; // [rsp+58h] [rbp+10h] BYREF
  PVOID SectionPointer; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 )
  {
    return 3221225712LL;
  }
  NormalizationList__Lock();
  v6 = NormalizationList__Lookup(a1);
  if ( !v6 )
  {
    SectionPointer = 0LL;
    SectionSize = 0LL;
    v7 = NormalizationList__Lookup(v5 ^ 0x100u);
    if ( v7 )
    {
      SectionPointer = (PVOID)*((_QWORD *)v7 + 1);
      SectionSize = *((_QWORD *)v7 + 2);
    }
    else
    {
      NlsSectionPtr = ZwGetNlsSectionPtr(0xCu, a1 & 0xFFFFFEFF, 0LL, &SectionPointer, (PULONG)&SectionSize);
      if ( NlsSectionPtr < 0 )
      {
        goto LABEL_12;
      }
    }
    v9 = (char *)NormalizationListEntry_Alloc();
    v10 = v9;
    if ( !v9 )
    {
      NlsSectionPtr = STATUS_NO_MEMORY;
LABEL_12:
      NormalizationList__Unlock();
      return (unsigned int)NlsSectionPtr;
    }
    v6 = v9 + 24;
    Tables = Normalization__LoadTables(a1, (unsigned __int16 *)SectionPointer, SectionSize, (_DWORD *)v9 + 6);
    if ( Tables < 0 )
    {
      ExFreePoolWithTag(v10, 0);
      NlsSectionPtr = Tables;
      goto LABEL_12;
    }
    v10[4] = a1;
    NormalizationList__InsertTail((__int64)v10);
  }
  NormalizationList__Unlock();
  result = 0LL;
  *a2 = v6;
  return result;
}
