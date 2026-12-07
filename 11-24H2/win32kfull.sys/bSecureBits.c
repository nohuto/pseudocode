/*
 * XREFs of ?bSecureBits@@YAHPEAXKPEAPEAX@Z
 * Callers:
 *     NtGdiEngCreatePalette
 * Callees:
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bSecureBits(PVOID Address, SIZE_T Size, void **a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  void *v7; // rax

  v5 = 1;
  *a3 = 0LL;
  if ( Address )
  {
    v6 = Size;
    if ( (unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = (void *)GrepSecureVirtualMemory((__int64)Address, v6, 2LL);
    }
    else
    {
      v7 = MmSecureVirtualMemory(Address, v6, 2u);
    }
    *a3 = v7;
    return v7 != 0LL;
  }
  return v5;
}
