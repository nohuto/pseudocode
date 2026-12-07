/*
 * XREFs of sub_1409B7310
 * Callers:
 *     sub_14090C404
 *     sub_1409B70D8
 *     sub_1409B73B4
 * Callees:
 *     MmUnsecureVirtualMemory
 *     SddlpFree
 *     sub_1409B7AB0
 *     ZwFreeVirtualMemory
 */

void __fastcall sub_1409B7310(PVOID *BaseAddress)
{
  int v2; // edi
  struct _MDL *v3; // rcx
  PVOID v4; // rcx

  if ( BaseAddress )
  {
    if ( BaseAddress[2] == KeGetCurrentThread()->ApcState.Process )
    {
      v4 = BaseAddress[135];
      v2 = 1;
      if ( v4 )
      {
        MmUnsecureVirtualMemory(v4);
      }
    }
    else
    {
      v2 = 0;
    }
    v3 = (struct _MDL *)BaseAddress[3];
    if ( v3 )
    {
      sub_1409B7AB0(v3);
      BaseAddress[3] = 0LL;
    }
    BaseAddress[4] = 0LL;
    if ( *BaseAddress )
    {
      if ( v2 )
      {
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, (PSIZE_T)BaseAddress + 1, 0x8000u);
      }
      *BaseAddress = 0LL;
      BaseAddress[1] = 0LL;
    }
    SddlpFree(BaseAddress);
  }
}
