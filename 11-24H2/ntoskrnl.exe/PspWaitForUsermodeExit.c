/*
 * XREFs of PspWaitForUsermodeExit
 * Callers:
 *     PspWaitOnAllProcessesJobCallback
 *     PsShutdownSystem
 * Callees:
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 */

_QWORD *__fastcall PspWaitForUsermodeExit(__int64 a1)
{
  _QWORD *i; // rdx
  _QWORD *result; // rax
  void *v4; // rbx

LABEL_1:
  for ( i = 0LL; ; i = result )
  {
    result = PsGetNextProcessThread(a1, i);
    v4 = result;
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 29) & 0x400) == 0 && !*((_BYTE *)result + 4) )
    {
      ObfReferenceObjectWithTag(result, 'eTsP');
      ObfDereferenceObjectWithTag(v4, 'nEsP');
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(v4, 'eTsP');
      goto LABEL_1;
    }
  }
  return result;
}
