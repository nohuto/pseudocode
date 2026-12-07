/*
 * XREFs of WmiQueryRegInfo
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

__int64 __fastcall WmiQueryRegInfo(
        __int64 a1,
        _DWORD *a2,
        unsigned __int16 *a3,
        _QWORD *a4,
        PUNICODE_STRING DestinationString)
{
  __int64 v5; // rax
  unsigned __int16 v8; // ax
  PVOID Pool2; // rax
  unsigned int v10; // ebx

  v5 = -1LL;
  *a2 = 8;
  do
  {
    ++v5;
  }
  while ( ExBusBaseInstanceName[v5] );
  v8 = 2 * v5;
  *a3 = v8;
  v8 += 2;
  a3[1] = v8;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'AbxE');
  *((_QWORD *)a3 + 1) = Pool2;
  if ( Pool2 )
  {
    v10 = 0;
    memmove(Pool2, ExBusBaseInstanceName, *a3);
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
    *a4 = g_RegistryPath;
    RtlInitUnicodeString(DestinationString, L"ExBusMof");
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
