/*
 * XREFs of PciGetAssignmentSetOverride
 * Callers:
 *     PciGetMessageDevicePolicy
 *     PciGetMessageRangeElements
 * Callees:
 *     PciGetRegistryValue
 */

void __fastcall PciGetAssignmentSetOverride(void *a1, _QWORD *a2)
{
  __int64 v4; // r9
  unsigned __int8 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // [rsp+48h] [rbp+18h] BYREF
  PVOID P; // [rsp+50h] [rbp+20h] BYREF

  *a2 = 0LL;
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 4, &P, (ULONG *)&v7) >= 0 )
  {
    v5 = (unsigned __int8 *)P;
    v6 = *(unsigned int *)P;
LABEL_8:
    *a2 = v6;
    goto LABEL_5;
  }
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 11, &P, (ULONG *)&v7) >= 0 )
  {
    v5 = (unsigned __int8 *)P;
    v6 = *(_QWORD *)P;
    goto LABEL_8;
  }
  P = 0LL;
  LODWORD(v7) = 0;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 3, &P, (ULONG *)&v7) < 0 )
  {
    return;
  }
  LODWORD(v4) = v7;
  v5 = (unsigned __int8 *)P;
  if ( (unsigned int)(v7 - 1) <= 7 )
  {
    do
    {
      *a2 <<= 8;
      v4 = (unsigned int)(v4 - 1);
      *a2 |= v5[v4];
    }
    while ( (_DWORD)v4 );
  }
LABEL_5:
  ExFreePoolWithTag(v5, 'BicP');
}
