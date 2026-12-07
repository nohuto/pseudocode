/*
 * XREFs of KiResetBootProcessorApicMask
 * Callers:
 *     KiCompleteBootProcessorContextInitialization
 * Callees:
 *     <none>
 */

__int64 KiResetBootProcessorApicMask()
{
  __int64 result; // rax

  result = (unsigned int)-(*(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 160LL)
                         * *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 164LL));
  *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 220LL) = result;
  return result;
}
