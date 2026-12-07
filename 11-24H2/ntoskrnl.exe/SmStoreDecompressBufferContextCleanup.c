/*
 * XREFs of ?SmStoreDecompressBufferContextCleanup@@YAXPEAU_SM_STORE_DECOMPRESS_BUFFER_CONTEXT@@@Z
 * Callers:
 *     SmStoreDecompressBuffer
 * Callees:
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorWaitForRequest
 */

void __fastcall SmStoreDecompressBufferContextCleanup(struct _SM_STORE_DECOMPRESS_BUFFER_CONTEXT *a1)
{
  unsigned int v1; // edi
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( *((_QWORD *)a1 + 1) )
  {
    if ( *((_DWORD *)a1 + 9) )
    {
      do
      {
        SmHwAcceleratorWaitForRequest(*((_QWORD *)a1 + 1), v1++, 0LL, &v4, &v3);
      }
      while ( v1 < *((_DWORD *)a1 + 9) );
    }
    SmHwAcceleratorPartitionMgrFreeDescriptor(*(_QWORD *)a1, *((_QWORD *)a1 + 1));
  }
}
