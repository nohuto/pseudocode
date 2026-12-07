/*
 * XREFs of SnapEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     DeactivateFixedFunctionCounters
 */

unsigned __int64 __fastcall SnapEnergyCounters(unsigned int a1, char a2, char a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // r9
  _DWORD *v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int *v10; // r10
  unsigned __int64 *v11; // r11
  __int64 v12; // rbx
  unsigned __int64 *v13; // rcx

  result = DevExts;
  v5 = *(_QWORD *)(DevExts + 8LL * a1);
  if ( !v5 )
  {
    return result;
  }
  v6 = *(_DWORD **)(v5 + 368);
  if ( !v6 || !*v6 )
  {
    return result;
  }
  v7 = 3LL;
  if ( !a2 )
  {
    if ( __readmsr(0x38Du) == 819
      && (v8 = __readmsr(0x38Fu),
          ((((unsigned __int64)HIDWORD(v8) << 32) | (unsigned int)v8) & 0x700000000LL) == 0x700000000LL) )
    {
      if ( (EnergyModelContext[0] & 0x40) != 0 )
      {
        v9 = unk_140021C30;
        v10 = (unsigned int *)&CounterId;
        v11 = (unsigned __int64 *)(v6 + 8);
        v12 = 3LL;
        do
        {
          result = __readmsr(*v10++);
          *v11 = result & v9;
          v11 += 3;
          --v12;
        }
        while ( v12 );
        goto LABEL_10;
      }
    }
    else
    {
      EnergyModelContext[0] &= ~0x40u;
    }
    return (unsigned __int64)DeactivateFixedFunctionCounters();
  }
LABEL_10:
  if ( a3 )
  {
    v13 = (unsigned __int64 *)(v6 + 4);
    do
    {
      result = v13[2];
      *v13 = result;
      v13 += 3;
      --v7;
    }
    while ( v7 );
  }
  return result;
}
