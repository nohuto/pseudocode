/*
 * XREFs of ??2StateAtom@@SAPEAX_K@Z @ 0x18006AC20
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18006AE80 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     _lambda_354844259878772fedb0c46f3cd226fb_::operator() @ 0x180145F40 (_lambda_354844259878772fedb0c46f3cd226fb_--operator().c)
 * Callees:
 *     <none>
 */

PVOID __fastcall StateAtom::operator new()
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
}
