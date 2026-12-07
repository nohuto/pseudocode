/*
 * XREFs of NetioAllocateAndGetIbftTable
 * Callers:
 *     Ipv4pConfigureIscsiInterface
 *     Ipv6pConfigureIscsiInterface
 *     WfpAleValidateISCSIEndPoint
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  char *v5; // rbx
  int v7; // esi
  unsigned int v11; // edi
  char *Pool2; // rax
  int AllParameters; // eax
  __int64 result; // rax
  int v15; // ecx
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-28h]

  v5 = 0LL;
  v7 = 0;
  v11 = 261;
  while ( v11 == 261 )
  {
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(54 * v7 + 102), ' teN');
    v5 = Pool2;
    if ( !Pool2 )
    {
      v11 = -1073741670;
      goto LABEL_8;
    }
    LODWORD(v19) = 0;
    LODWORD(v18) = 0;
    LODWORD(v17) = 54 * v7 + 102;
    LODWORD(v16) = a2;
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, v16, (__int64)Pool2, v17, 0LL, v18, 0LL, v19);
    v11 = AllParameters;
    if ( AllParameters < 0 )
    {
      goto LABEL_7;
    }
    v15 = v7 + 1;
    if ( AllParameters != 261 )
    {
      v15 = v7;
    }
    v7 = v15;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 6)) )
    {
      v11 = -1073741275;
LABEL_7:
      ExFreePoolWithTag(v5, 0);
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
