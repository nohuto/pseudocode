/*
 * XREFs of IopExceptionFilter
 * Callers:
 *     IopFlushBuffersFile
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingDispatchRegisterFiles
 *     IopIoRingGetBuffer
 *     IopProcessBufferedIoCompletion
 *     IopReadFile
 *     IopReadFileScatter
 *     IopValidateAndGetWriteParameters
 *     IopWriteFileGather
 *     NtCopyFileChunk
 *     NtCreateIoRing
 *     NtQueryIoRingCapabilities
 *     NtSetInformationIoRing
 *     NtSubmitIoRing
 * Callees:
 *     <none>
 */

__int64 __fastcall IopExceptionFilter(int **a1, _DWORD *a2)
{
  int v2; // r8d

  v2 = **a1;
  *a2 = v2;
  if ( v2 == -1073741818 )
  {
    if ( (unsigned int)(*a1)[6] < 3 )
    {
      return 1LL;
    }
    v2 = (*a1)[12];
    *a2 = v2;
  }
  if ( v2 == -2147483646 )
  {
    *a2 = -1073741115;
  }
  return 1LL;
}
