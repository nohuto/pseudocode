/*
 * XREFs of IovAttachDeviceToDeviceStack
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 * Callees:
 *     IovUtilFlushStackCache
 */

__int64 __fastcall IovAttachDeviceToDeviceStack(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)VfIoDisabled;
  if ( !VfIoDisabled )
  {
    return IovUtilFlushStackCache(a2);
  }
  return result;
}
