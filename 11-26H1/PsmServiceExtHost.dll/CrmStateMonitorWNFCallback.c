/*
 * XREFs of CrmStateMonitorWNFCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorWNFCallback(__int64 a1, __int64 a2, __int64 a3, int *a4, void *Src, size_t Size)
{
  unsigned int v7; // eax
  size_t v8; // rdi
  _OWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v7 = CrmStateMonitorStateSizeGet(*a4);
  memset(v10, 0, sizeof(v10));
  LODWORD(v10[0]) = 1;
  v8 = v7;
  if ( (unsigned int)Size <= 0x18 )
  {
    memcpy_0((char *)v10 + 8, Src, (unsigned int)Size);
  }
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)a4, v10, v8, 0);
  return 0LL;
}
