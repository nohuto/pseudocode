/*
 * XREFs of KeSetIdealProcessorThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KeGetProcessorIndexFromNumber
 *     KeSetIdealProcessorThreadEx
 */

UCHAR __stdcall KeSetIdealProcessorThread(PKTHREAD Thread, UCHAR Processor)
{
  unsigned __int16 AffinityPrimaryGroup; // ax
  ULONG ProcessorIndexFromNumber; // eax
  unsigned int IdealProcessor; // eax
  int v6; // eax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h]

  v10 = 0;
  if ( Thread == KeGetCurrentThread() )
  {
    AffinityPrimaryGroup = Thread->AffinityPrimaryGroup;
  }
  else
  {
    AffinityPrimaryGroup = Thread->UserAffinityPrimaryGroup;
  }
  v8 = 0;
  ProcNumber.Group = AffinityPrimaryGroup;
  ProcNumber.Number = Processor;
  ProcNumber.Reserved = 0;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
  if ( ProcessorIndexFromNumber == -1 )
  {
    if ( Thread == KeGetCurrentThread() )
    {
      IdealProcessor = Thread->IdealProcessor;
    }
    else
    {
      IdealProcessor = Thread->UserIdealProcessor;
    }
  }
  else
  {
    KeSetIdealProcessorThreadEx(Thread, ProcessorIndexFromNumber, &v8);
    IdealProcessor = v8;
  }
  if ( IdealProcessor && IdealProcessor < KeMaximumProcessors && (v6 = *((_DWORD *)KiGlobalState + IdealProcessor)) != 0 )
  {
    return v6 & 0x3F;
  }
  else
  {
    return BYTE2(v10);
  }
}
