/*
 * XREFs of PciGetAssignmentSetOverride @ 0x140072088
 * Callers:
 *     PciGetMessageDevicePolicy @ 0x140071E94 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x14008146C (PciGetMessageRangeElements.c)
 * Callees:
 *     PciGetRegistryValue @ 0x14007356C (PciGetRegistryValue.c)
 */

void __fastcall PciGetAssignmentSetOverride(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r9
  unsigned __int8 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+48h] [rbp+18h] BYREF
  PVOID P; // [rsp+50h] [rbp+20h] BYREF

  *a2 = 0LL;
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", (__int64)&P, (__int64)&v6) >= 0 )
  {
    v4 = (unsigned __int8 *)P;
    v5 = *(unsigned int *)P;
LABEL_8:
    *a2 = v5;
    goto LABEL_5;
  }
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", (__int64)&P, (__int64)&v6) >= 0 )
  {
    v4 = (unsigned __int8 *)P;
    v5 = *(_QWORD *)P;
    goto LABEL_8;
  }
  P = 0LL;
  LODWORD(v6) = 0;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", (__int64)&P, (__int64)&v6) < 0 )
    return;
  LODWORD(v3) = v6;
  v4 = (unsigned __int8 *)P;
  if ( (unsigned int)(v6 - 1) <= 7 )
  {
    do
    {
      *a2 <<= 8;
      v3 = (unsigned int)(v3 - 1);
      *a2 |= v4[v3];
    }
    while ( (_DWORD)v3 );
  }
LABEL_5:
  ExFreePoolWithTag(v4, 0x42696350u);
}
