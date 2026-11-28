/*
 * XREFs of NtfsWriteBlackboxRegion @ 0x1400E4194
 * Callers:
 *     NtfsAllocBlackboxRegion @ 0x1400E3CC4 (NtfsAllocBlackboxRegion.c)
 *     NtfsFreeBlackboxRegion @ 0x1400E3EDC (NtfsFreeBlackboxRegion.c)
 *     NtfsPutBlackboxRecord @ 0x140286000 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1402861DC (NtfsRemoveBlackboxRecord.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall NtfsWriteBlackboxRegion(void *Src, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned int v3; // ebx
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+4Ch] [rbp-Ch]

  v3 = 0;
  if ( qword_140099EA0 )
  {
    memmove((char *)qword_140099EA0 + a3, Src, a2);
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
