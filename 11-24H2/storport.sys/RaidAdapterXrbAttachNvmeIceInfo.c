/*
 * XREFs of RaidAdapterXrbAttachNvmeIceInfo
 * Callers:
 *     RaidAcquireNvmeIceKeyResources
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterXrbAttachNvmeIceInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 808) = 4718593;
  *(_QWORD *)(a1 + 824) = a2;
  if ( a6 )
  {
    *(_DWORD *)(a1 + 880) = a3;
  }
  result = a5;
  *(_DWORD *)(a1 + 800) = a5;
  *(_QWORD *)(a1 + 832) = a4;
  return result;
}
