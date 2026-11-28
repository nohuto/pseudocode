/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180372B60
 * Callers:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180372CB0 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180372EE0 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIResourceManager::GetResourceId(CDUIResourceManager *this)
{
  __int64 result; // rax
  unsigned __int8 (*v3)(void); // rax

  result = *((unsigned int *)this + 5);
  if ( !(_DWORD)result )
  {
    v3 = (unsigned __int8 (*)(void))*((_QWORD *)this + 10);
    if ( v3 )
    {
      if ( v3() )
        result = *((unsigned int *)this + 6);
      else
        result = *((unsigned int *)this + 7);
    }
    else
    {
      result = *((unsigned int *)this + 7);
    }
    *((_DWORD *)this + 5) = result;
  }
  return result;
}
