/*
 * XREFs of EfsCloseEncryptOnCloseFile @ 0x140254DE0
 * Callers:
 *     <none>
 * Callees:
 *     EdppQueueWorkItem @ 0x14012BCBC (EdppQueueWorkItem.c)
 */

__int64 __fastcall EfsCloseEncryptOnCloseFile(void **a1, char a2)
{
  void *v2; // rdi
  unsigned int v3; // ebx

  v2 = *a1;
  v3 = 0;
  if ( *a1 )
  {
    if ( a2 )
      v3 = EdppQueueWorkItem(1, (__int64)v2);
    ExFreePoolWithTag(v2, 0x6D736645u);
    *a1 = 0LL;
  }
  return v3;
}
