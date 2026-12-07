/*
 * XREFs of IopDecrementDeviceObjectRefCount
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     IopDeleteFile
 *     IoUnregisterFileSystem
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopInterlockedDecrementUlong
 *     KeBugCheckEx
 */

__int64 __fastcall IopDecrementDeviceObjectRefCount(ULONG_PTR BugCheckParameter2, char a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( a2 )
  {
    result = IopInterlockedDecrementUlong(10LL, (_DWORD *)(BugCheckParameter2 + 4));
  }
  else
  {
    result = (unsigned int)(*(_DWORD *)(BugCheckParameter2 + 4) - 1);
    *(_DWORD *)(BugCheckParameter2 + 4) = result;
  }
  if ( (int)result < 0 )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v4 )
    {
      IoAddTriageDumpDataBlock(v4, (PVOID)0x150);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL));
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  return result;
}
