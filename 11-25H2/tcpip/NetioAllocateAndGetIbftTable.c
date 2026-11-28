/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x140099698
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1400988AC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x14009958C (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x14016115C (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, __int64 *a3, _DWORD *a4, __int16 a5)
{
  __int64 v5; // rbx
  int v7; // esi
  unsigned int v11; // edi
  __int64 Pool2; // rax
  int AllParameters; // eax
  __int64 result; // rax
  int v15; // ecx

  v5 = 0LL;
  v7 = 0;
  v11 = 261;
  while ( v11 == 261 )
  {
    if ( v5 )
      ExFreePoolWithTag((PVOID)v5, 0);
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(54 * v7 + 102), 544499022LL);
    v5 = Pool2;
    if ( !Pool2 )
    {
      v11 = -1073741670;
      goto LABEL_8;
    }
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, a2, Pool2, 54 * v7 + 102, 0LL, 0, 0LL, 0);
    v11 = AllParameters;
    if ( AllParameters < 0 )
      goto LABEL_7;
    v15 = v7 + 1;
    if ( AllParameters != 261 )
      v15 = v7;
    v7 = v15;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 6)) )
    {
      v11 = -1073741275;
LABEL_7:
      ExFreePoolWithTag((PVOID)v5, 0);
LABEL_8:
      v5 = 0LL;
      v7 = 0;
      break;
    }
  }
  *a4 = v7;
  result = v11;
  *a3 = v5;
  return result;
}
