/*
 * XREFs of TcpStartReceiveModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartReceiveModule()
{
  ULONG MaximumProcessorCount; // ebx
  _DWORD *Pool2; // rax
  ULONG v2; // ecx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)MaximumProcessorCount << 6, 'DRcT');
  v2 = 0;
  ReceiveDpcTable = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  if ( MaximumProcessorCount )
  {
    do
    {
      Pool2[4] = -1;
      *Pool2 = v2++;
      Pool2 += 16;
    }
    while ( v2 < MaximumProcessorCount );
  }
  TcpStartedModules |= 0x800uLL;
  return 0LL;
}
