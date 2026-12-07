/*
 * XREFs of HalpApicIsCmciImplemented
 * Callers:
 *     HalpApicInitializeLocalUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpApicGetCpuInfo
 */

bool __fastcall HalpApicIsCmciImplemented(int *a1, int *a2)
{
  char CpuInfo; // al
  int v5; // ebx
  int v6; // esi
  bool v7; // di
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  CpuInfo = HalpApicGetCpuInfo(0LL, 0LL, 0LL, (__int64)&v11);
  if ( CpuInfo )
  {
    CpuInfo = v11;
  }
  else
  {
    v11 = 0;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( CpuInfo == 2 )
  {
    v8 = __readmsr(0x179u);
    LODWORD(v8) = v8 & 0x400;
    v7 = (_DWORD)v8 != 0;
    v5 = (unsigned int)v8 != 0LL ? 0x2F0 : 0;
  }
  else if ( CpuInfo == 1 && (int)guard_dispatch_icall_no_overrides(48LL) < 0 )
  {
    v9 = guard_dispatch_icall_no_overrides(1024LL) & 0xFF0000;
    v5 = (unsigned int)v9 > 0x10000 ? 0x510 : 0;
    v7 = (unsigned int)v9 > 0x10000;
    if ( (unsigned int)v9 > 0x20000 )
    {
      v6 = 1312;
    }
  }
  if ( a1 && v7 )
  {
    *a1 = v5;
  }
  if ( a2 )
  {
    *a2 = v6;
  }
  return v7;
}
