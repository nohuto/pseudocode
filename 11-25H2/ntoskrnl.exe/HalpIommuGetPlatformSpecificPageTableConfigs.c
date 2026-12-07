/*
 * XREFs of HalpIommuGetPlatformSpecificPageTableConfigs
 * Callers:
 *     HalpIommuInitializeDmarPageTable
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpIommuGetPlatformSpecificPageTableConfigs(int a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // ecx
  __int64 (__fastcall **v5)(); // rcx

  result = 0LL;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          return 3221225485LL;
        }
        v5 = HsaSlPhyPteInterface;
      }
      else
      {
        v5 = HsaFlPhyPteInterface;
      }
    }
    else
    {
      v5 = IvtFlPhyPteInterface;
    }
  }
  else
  {
    v5 = IvtSlPhyPteInterface;
  }
  *(_QWORD *)(a2 + 88) = v5;
  *(_DWORD *)(a2 + 28) = 3;
  return result;
}
