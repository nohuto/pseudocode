/*
 * XREFs of HeapCreate @ 0x1800EF6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall HeapCreate(DWORD flOptions, SIZE_T dwInitialSize, SIZE_T dwMaximumSize)
{
  DWORD v3; // r9d
  ULONG v4; // ecx
  PVOID Heap; // rbx

  v3 = flOptions & 0x40005;
  v4 = flOptions & 0x40005 | 0x1000;
  if ( dwMaximumSize < (unsigned int)PageSize )
  {
    if ( dwMaximumSize )
    {
      dwMaximumSize = (unsigned int)PageSize;
    }
    else
    {
      v4 = v3 | 0x1002;
      if ( 16 * (_DWORD)PageSize )
        goto LABEL_7;
    }
  }
  if ( dwInitialSize > dwMaximumSize )
    dwMaximumSize = dwInitialSize;
LABEL_7:
  Heap = RtlCreateHeap(v4, 0LL, dwMaximumSize, dwInitialSize, 0LL, 0LL);
  if ( !Heap )
    RtlSetLastWin32Error(8u);
  return Heap;
}
