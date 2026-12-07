/*
 * XREFs of InetStackProcessorAddHandler
 * Callers:
 *     TcpipProcessorAddCallback
 * Callees:
 *     WfpAlePartitionProcessorAddHandler
 */

__int64 __fastcall InetStackProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = NetioStackBlockProcessorAddHandler((__int64)InetNscb, a1, a2);
  if ( (int)result >= 0 )
  {
    return WfpAlePartitionProcessorAddHandler(v4, a2);
  }
  return result;
}
