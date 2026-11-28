/*
 * XREFs of ?Create@?$CDSA_Base@UREGISTRY_VERB_ITEM@@@@QEAAHH@Z @ 0x180080CB0
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180080BC4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDSA_Base<REGISTRY_VERB_ITEM>::Create(_QWORD *a1)
{
  HANDLE ProcessHeap; // rax
  _DWORD *v3; // rax
  unsigned int v4; // edx

  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v4 = 0;
  if ( v3 )
  {
    v3[5] = 192;
    v3[6] = 4;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  LOBYTE(v4) = v3 != 0LL;
  return v4;
}
