/*
 * XREFs of ?IncludeLastBatchMemoryInDump@CComposition@@SAXXZ
 * Callers:
 *     ?FailFastOnMalformedPacket@CComposition@@KAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?ProcessSegmentUpdate@CGenericInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GENERICINK_SEGMENTUPDATE@@PEBXI@Z
 *     ModuleFailFastForHRESULT
 * Callees:
 *     memcpy_s_1
 *     MIDL_user_allocate
 */

void CComposition::IncludeLastBatchMemoryInDump(void)
{
  void *v0; // rax
  const void *v1; // r8
  void *v2; // rbx

  v0 = MIDL_user_allocate((unsigned int)CComposition::s_cbLastCommandBuffer_ForFailfast);
  v2 = v0;
  if ( v0 )
  {
    memcpy_s_1(
      v0,
      (unsigned int)CComposition::s_cbLastCommandBuffer_ForFailfast,
      v1,
      (unsigned int)CComposition::s_cbLastCommandBuffer_ForFailfast);
    CComposition::s_pLastCommandBuffer_ForFailfast = v2;
  }
}
