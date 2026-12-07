/*
 * XREFs of ACPICheckForInterruptStorm
 * Callers:
 *     ACPIInterruptDispatchEventDpc
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPICheckForInterruptStorm(unsigned int a1)
{
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int64 result; // rax
  __int64 i; // rdx
  __int64 v6; // r9
  char *v7; // rcx

  v1 = 3LL * a1;
  v2 = *((_DWORD *)&GpePinCount + v1);
  if ( v2 == -1 )
  {
    *((_BYTE *)&GpePinCount + 4 * v1 + 8) |= 8u;
  }
  v3 = *((_WORD *)&GpePinCount + 2 * v1 + 2);
  if ( v3 == -1 )
  {
    *((_BYTE *)&GpePinCount + 4 * v1 + 8) |= 4u;
  }
  result = (unsigned int)(v2 + 1);
  *((_DWORD *)&GpePinCount + v1) = result;
  *((_WORD *)&GpePinCount + 2 * v1 + 2) = v3 + 1;
  if ( InterruptCaptureEpoch )
  {
    result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - InterruptCaptureEpoch;
    if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - InterruptCaptureEpoch) < 0x989680 )
    {
      return result;
    }
    for ( i = 0LL; i != 256; ++i )
    {
      v6 = 3 * i;
      v7 = (char *)&GpePinCount + 12 * i;
      if ( *((_WORD *)v7 + 2) > 0x3E8u || (v7[8] & 4) != 0 )
      {
        ++*((_WORD *)&GpePinCount + 6 * i + 3);
        v7[8] |= 1u;
      }
      else
      {
        *((_WORD *)&GpePinCount + 6 * i + 3) = 0;
      }
      v7[8] &= ~4u;
      result = 0LL;
      *((_WORD *)&GpePinCount + 2 * v6 + 2) = 0;
    }
  }
  InterruptCaptureEpoch = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return result;
}
