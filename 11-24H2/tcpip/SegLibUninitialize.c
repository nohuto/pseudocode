/*
 * XREFs of SegLibUninitialize @ 0x1401B5EC8
 * Callers:
 *     IppCleanupSegLibContext @ 0x14017FE74 (IppCleanupSegLibContext.c)
 *     FlpUninitializeDatapathContexts @ 0x1401A2948 (FlpUninitializeDatapathContexts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SegLibUninitialize(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  if ( *(_BYTE *)(a1 + 24) && *(_QWORD *)(a1 + 16) )
  {
    result = MdpDestroyPool();
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_BYTE *)a1 = 0;
  return result;
}
