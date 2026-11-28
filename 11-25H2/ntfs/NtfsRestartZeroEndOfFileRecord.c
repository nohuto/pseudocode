/*
 * XREFs of NtfsRestartZeroEndOfFileRecord @ 0x140251A54
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 * Callees:
 *     McTemplateU0ddidd_EtwWriteTransfer @ 0x140043A64 (McTemplateU0ddidd_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void *__fastcall NtfsRestartZeroEndOfFileRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  size_t v4; // rdi
  __int64 v5; // rsi

  v4 = a3;
  v5 = (unsigned int)a2;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    McTemplateU0ddidd_EtwWriteTransfer(
      0xFFFFFFFFFFFFLL,
      a2,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_QWORD *)(a1 + 32),
      a2,
      a3);
  return memset((void *)(a1 + v5), 0, v4);
}
