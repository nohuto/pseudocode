/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180231720
 * Callers:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18014B16C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1802285E4 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
