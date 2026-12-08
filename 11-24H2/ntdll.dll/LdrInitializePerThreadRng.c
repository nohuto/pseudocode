/*
 * XREFs of LdrInitializePerThreadRng
 * Callers:
 *     _LdrpInitialize
 *     LdrpInitializeProcess
 * Callees:
 *     RtlInitializeTRng
 */

unsigned __int64 __fastcall LdrInitializePerThreadRng(struct _TEB *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = (unsigned __int64)a1 ^ (unsigned __int64)&LdrSystemDllInitBlock ^ LdrSystemDllInitBlock.RngData;
  v1 = (unsigned __int64)&v3 ^ v3 ^ ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64);
  if ( !v1 )
  {
    v1 = 1LL;
  }
  return RtlInitializeTRng(a1->RngState, v1);
}
