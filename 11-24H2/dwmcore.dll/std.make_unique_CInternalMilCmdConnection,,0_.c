/*
 * XREFs of ??$make_unique@VCInternalMilCmdConnection@@$$V$0A@@std@@YA?AV?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@0@XZ
 * Callers:
 *     ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall std::make_unique<CInternalMilCmdConnection,,0>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx
  _QWORD *result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)DefaultHeap::AllocClear(0x90uLL);
  v3 = v2;
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  memset_0(v2, 0, 0x90uLL);
  *(_QWORD *)v3 = &CInternalMilCmdConnection::`vftable';
  *((_DWORD *)v3 + 15) = 0;
  *((_QWORD *)v3 + 9) = 0LL;
  *((_QWORD *)v3 + 6) = &CChannelTable::`vftable';
  *((_DWORD *)v3 + 16) = 1;
  *((_DWORD *)v3 + 14) = 24;
  InitializeCriticalSection((LPCRITICAL_SECTION)(v3 + 88));
  *((_DWORD *)v3 + 20) = 0;
  result = a1;
  *((_QWORD *)v3 + 16) = 0LL;
  *((_DWORD *)v3 + 34) = 0;
  *a1 = v3;
  return result;
}
