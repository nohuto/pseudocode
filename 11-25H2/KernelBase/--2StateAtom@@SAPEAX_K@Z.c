/*
 * XREFs of ??2StateAtom@@SAPEAX_K@Z @ 0x1800AD384
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACF04 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     _lambda_354844259878772fedb0c46f3cd226fb_::operator() @ 0x18013CE68 (_lambda_354844259878772fedb0c46f3cd226fb_--operator().c)
 * Callees:
 *     <none>
 */

PVOID __fastcall StateAtom::operator new()
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
}
