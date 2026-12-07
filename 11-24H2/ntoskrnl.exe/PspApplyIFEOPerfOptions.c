/*
 * XREFs of PspApplyIFEOPerfOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     MmGetDefaultPagePriority
 *     PspSetProcessPriorityClass
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PspApplyIFEOPerfOptions(__int64 a1, unsigned int *a2, KPROCESSOR_MODE a3)
{
  unsigned int *v4; // rbx
  __int64 v5; // rsi
  unsigned int v6; // edi
  unsigned __int32 v7; // eax
  unsigned int v8; // edi
  unsigned int DefaultPagePriority; // eax
  unsigned int v10; // r8d
  signed __int32 v11; // eax
  int v12; // r8d
  signed __int32 v13; // edx
  __int64 result; // rax

  v4 = a2;
  v5 = a1;
  if ( (*a2 & 1) != 0 )
  {
    v6 = a2[2];
    if ( v6 < 4 && (v6 <= 2 || (SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, a3) & 1) != 0) )
    {
      v7 = *(_DWORD *)(v5 + 500);
      v8 = v6 << 27;
      do
      {
        a2 = (unsigned int *)v7;
        a1 = v8 | v7 & 0xC7FFFFFF;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 500), a1, v7);
      }
      while ( v7 != (_DWORD)a2 );
    }
  }
  if ( (*v4 & 2) != 0 )
  {
    DefaultPagePriority = MmGetDefaultPagePriority(a1, a2, v4[3]);
    if ( v10 < DefaultPagePriority )
    {
      v11 = *(_DWORD *)(v5 + 496);
      v12 = v10 << 12;
      do
      {
        v13 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 496), v12 | v11 & 0xFFFF8FFF, v11);
      }
      while ( v11 != v13 );
    }
  }
  result = *v4;
  if ( (result & 4) != 0 && v4[4] <= 0xFF )
  {
    return PspSetProcessPriorityClass(v5, *((_BYTE *)v4 + 16), 0LL, a3);
  }
  return result;
}
