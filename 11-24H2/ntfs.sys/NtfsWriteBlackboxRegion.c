/*
 * XREFs of NtfsWriteBlackboxRegion
 * Callers:
 *     NtfsAllocBlackboxRegion
 *     NtfsFreeBlackboxRegion
 *     NtfsPutBlackboxRecord
 *     NtfsRemoveBlackboxRecord
 * Callees:
 *     memmove
 */

__int64 __fastcall NtfsWriteBlackboxRegion(void *Src, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned int v3; // ebx
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+4Ch] [rbp-Ch]

  v3 = 0;
  if ( qword_140099EE0 )
  {
    memmove((char *)qword_140099EE0 + a3, Src, a2);
  }
  else
  {
    InputBuffer[1] = a2;
    InputBuffer[2] = a3;
    v6 = 16;
    InputBuffer[0] = Src;
    v7 = 1;
    return (unsigned int)ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
  }
  return v3;
}
