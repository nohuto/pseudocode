/*
 * XREFs of DriverCopyRegistryString
 * Callers:
 *     DriverEntry
 * Callees:
 *     memmove
 */

__int64 __fastcall DriverCopyRegistryString(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  _WORD *Pool2; // rax
  _WORD *v5; // rdi
  unsigned __int16 v6; // ax
  PVOID v7; // rax

  v2 = 0;
  if ( !a2 )
  {
    g_RegistryPath = 0LL;
    return v2;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'AbxE');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *Pool2 = *a2;
  v6 = *a2 + 2;
  v5[1] = v6;
  if ( !*((_QWORD *)a2 + 1) )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    goto LABEL_6;
  }
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'AbxE');
  *((_QWORD *)v5 + 1) = v7;
  if ( !v7 )
  {
    ExFreePool(v5);
    return (unsigned int)-1073741670;
  }
  memmove(v7, *((const void **)a2 + 1), *a2);
LABEL_6:
  g_RegistryPath = v5;
  return v2;
}
