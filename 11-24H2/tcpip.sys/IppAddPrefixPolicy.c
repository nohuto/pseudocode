/*
 * XREFs of IppAddPrefixPolicy
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppAddPrefixPolicy(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  PVOID v4; // rsi
  __int64 result; // rax
  int v7; // r14d
  char *Pool2; // rax
  __int64 v9; // r8
  char *v10; // rdi
  __int64 v11; // rcx

  v2 = (unsigned int)dword_14022FBB0;
  v4 = Src;
  if ( (unsigned int)dword_14022FBB0 > 0x9249248 )
  {
    return 3221225621LL;
  }
  v7 = dword_14022FBB0 + 1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 28LL * (unsigned int)(dword_14022FBB0 + 1), 'pppI');
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( v4 )
    {
      memmove(Pool2, v4, 28 * v2);
      ExFreePoolWithTag(v4, 0);
    }
    v11 = 28 * v2;
    *(_OWORD *)&v10[v11] = *(_OWORD *)a1;
    *(_DWORD *)&v10[v11 + 16] = *(_DWORD *)(a1 + 16);
    *(_QWORD *)&v10[v11 + 20] = *a2;
    result = 0LL;
    dword_14022FBB0 = v7;
    Src = v10;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"prefix policy (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
