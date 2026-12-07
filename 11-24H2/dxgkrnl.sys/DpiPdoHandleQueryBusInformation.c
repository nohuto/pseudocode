/*
 * XREFs of DpiPdoHandleQueryBusInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiPdoHandleQueryBusInformation(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  GUID *Pool2; // rax

  v3 = 0;
  Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'trpD');
  if ( Pool2 )
  {
    *(_QWORD *)&Pool2[1].Data1 = 15LL;
    *(_QWORD *)(a2 + 56) = Pool2;
    *Pool2 = GUID_BUS_TYPE_DISPLAY;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
