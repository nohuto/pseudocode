/*
 * XREFs of vDbgPrintExWithPrefixInternal
 * Callers:
 *     DbgPrintEx
 *     DbgPrintReturnControlC
 *     LdrpLogDbgPrint
 *     vDbgPrintEx
 *     vDbgPrintExWithPrefix
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

__int64 __fastcall vDbgPrintExWithPrefixInternal(
        $EF18B3990124643333D61E7C2EBA16EF *a1,
        ULONG a2,
        ULONG a3,
        const char *a4,
        va_list a5,
        char a6)
{
  unsigned int v6; // ebx
  char v7; // cf
  __int64 result; // rax

  v6 = 128;
  v7 = 1;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper(a1, a2, a3, a4, a5, a6, v6, v7);
    if ( (_DWORD)result != -2147483643 )
    {
      break;
    }
    if ( v6 >= 0x200 )
    {
      break;
    }
    v6 += 128;
    v7 = v6 < 0x200;
  }
  while ( v6 <= 0x200 );
  return result;
}
