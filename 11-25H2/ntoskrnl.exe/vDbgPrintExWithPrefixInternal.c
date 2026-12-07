/*
 * XREFs of vDbgPrintExWithPrefixInternal
 * Callers:
 *     DbgPrintReturnControlC
 *     DifiDbgPrint
 *     DifUtilDbgPrint
 *     IopDebugPrint
 *     KsepDebugPrint
 *     PopPrintEx
 *     vDbgPrintExWithPrefix
 *     VfUtilDbgPrint
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

__int64 __fastcall vDbgPrintExWithPrefixInternal(
        _BYTE *a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        va_list Args,
        char a6)
{
  unsigned int v6; // ebx
  char v7; // cf
  __int64 result; // rax

  v6 = 128;
  v7 = 1;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper(a1, a2, a3, a4, Args, a6, v6, v7);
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
