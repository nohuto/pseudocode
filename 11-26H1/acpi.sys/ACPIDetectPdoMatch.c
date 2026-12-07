/*
 * XREFs of ACPIDetectPdoMatch
 * Callers:
 *     ACPIDetectPdoDevices
 * Callees:
 *     ACPIDetectCouldExtensionBeInRelation
 */

bool __fastcall ACPIDetectPdoMatch(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rax
  char v3; // bl
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8) & 0x200000000000008LL;
  v6 = 0LL;
  if ( v2 != 8 || *(_QWORD *)(a1 + 768) )
  {
    return 1;
  }
  v3 = 1;
  v4 = ACPIDetectCouldExtensionBeInRelation(a1, a2, 0, 1, &v6);
  if ( !v6 )
  {
    return v4 < 0;
  }
  return v3;
}
